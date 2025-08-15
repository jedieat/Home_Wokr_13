#include "graph.h"
#include <iostream>
using namespace std;

Graph::Graph() {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            matrix[i][j] = 0;
    vertexCount = 0;
}
// добавление вершины
void Graph::addVertex(int vnumber, string vname)
{
    vertexes[vertexCount] = vnumber;
    vertexes_name[vertexCount] = vname;
    vertexCount++;
}
// добавление ребра
void Graph::addEdge(int v1, int v2, int weight)
{
    matrix[v1][v2] = weight;
    matrix[v2][v1] = weight;
}
// проверка существования ребра
bool Graph::edgeExists(int v1, int v2)
{
    return matrix[v1][v2] > 0;
}
// проверка существования вершины
bool Graph::vertexExists(int v)
{
    for (int i = 0; i < vertexCount; i++)
        if (vertexes[i] == v)
            return true;
    return false;
}

void Graph::printGraphVretex()
{
    for (int i = 0; i < vertexCount; i++)
    {
        std::cout << vertexes[i];
    }
    std::cout << endl;
}


// удаление вершины
void Graph::delVertex(int vnumber) {
    if (vertexExists(vnumber))
    {
        int index = 0;
        for (int i = 0; i < vertexCount; i++)
        {
            if (vertexes[i] == vnumber)
            {
                index = i;
                for (int i1 = 0; i1 < vertexCount; i1++)
                {
                    matrix[vertexes[i]][i1] = 0;
                    matrix[vertexes[i1]][i] = 0;
                }
            }
        }

        for (int i = index; i < vertexCount - 1; ++i)
        {
            vertexes[i] = vertexes[i + 1];
        }
        vertexCount--;
    }
    // Ваш код должен быть здесь 
}

// удаление ребра
void Graph::delEdge(int v1, int v2) {
    if (edgeExists(v1, v2))
    {
        matrix[v1][v2] = 0;
        matrix[v2][v1] = 0;
    }

    // Ваш код должен быть здесь     
}

void Graph::depth(int start)
{
    bool visited[SIZE]; // список посещенных вершин
    for (int i = 0; i < SIZE; i++)
        visited[i] = false; // инициализируем как непосещенные
    depthInner(start, visited); // запуск алгоритма 

    std::cout << std::endl;
}

void Graph::depthInner(int current, bool visited[])
{
   // std::cout << "v" << current << " -> "; // вывод текущей
    visited[current] = true; // помечаем как посещенную
    for (int i = 0; i < SIZE; i++)
    {
        if (edgeExists(current, i) && !visited[i])
            depthInner(i, visited); // если существует ребро и вершина не посещалась, то пройдем по нему в смежную вершину

    }
}

// поиск количества всех возможных путей между двумя вершинами графа 
int Graph::findPathCount(int from, int to) 
{

    static bool visited[SIZE] = { false };
    static int countpath = 0;
  
    if (from == to) return 1;  // Базовый случай: путь из вершины в себя

    visited[from] = true;  // Помечаем текущую вершину как посещённую


    int paths = 0;

    for (int next = 0; next < vertexCount; next++) {
        // Если есть ребро и вершина next не посещена в текущем пути
        if (matrix[from][next] && !visited[next]) {
   //         cout << next;
            paths += findPathCount(next, to);  // Рекурсивный вызов
        }
    }


    
   // cout << "From" << to << endl;
    visited[from] = false;  // Возвращаем вершину как непосещённую 
   // cout << "Delete" << from << endl;


    //cout << endl;


    return paths;
}

//int max_sum = 1000;
//
//int graph::findminwaydfs(int from, int to)
//{
//    static bool visited[size] = { false };
//    static int countpath = 0;
//    static bool visited_edge[size][size] = { false };
//    int sum = 0;
//
//    if (from == to) return 1;  // базовый случай: путь из вершины в себя
//
//    visited[from] = true;  // помечаем текущую вершину как посещённую
//
//
//    int paths = 0;
//
//    for (int next = 0; next < vertexcount; next++) {
//        // если есть ребро и вершина next не посещена в текущем пути
//        if (matrix[from][next] && !visited[next]) {
//            // std::cout << next;
//            visited_edge[from][next] = true;
//
//            if (next == to)
//            {
//                for (int n1 = 0; n1 < vertexcount; n1++)
//                {
//                    for (int n2 = 0; n2 < vertexcount; n2++)
//                    {
//                        {
//                            if (visited_edge[n1][n2] == true)
//                            {
//                                sum = sum + matrix[n1][n2];
//                            }
//                        }
//                    }
//                }
//                //  std::cout << "path founded";
//                if (sum < max_sum)
//                {
//                    max_sum = sum;
//                }
//
//
//                //std::cout << max_sum;
//            }
//            paths += findminwaydfs(next, to);  // рекурсивный вызов
//        }
//    }
//
//    //std::cout << "from" << to << endl;
//
//    visited[from] = false;  // возвращаем вершину как непосещённую 
//    for (int n1 = 0; n1 < vertexcount; n1++)
//    {
//        if (visited[from] == false)
//            visited_edge[from][n1] = false;
//        visited_edge[n1][from] = false;
//    }
//    //std::cout << "delete" << from << endl;
//
//    //std::cout << endl;
//
//
//    return max_sum;
//}


#define VERYBIGINT 1000000000
int Graph::findMinWayDFS(int from, int to)
{
    // Ваш код должен быть здесь 
    bool visited[SIZE]; // массив пройденных вершин
    for (int i = 0; i < SIZE; i++)
        visited[i] = false;
    int min = VERYBIGINT; // начальное минимальное расстояние
    int currentDistance = 0;

    inner(from, to, visited, min, currentDistance);
    return min;
}
void Graph::inner(int current, int to, bool visited[], int& min, int currentDistance)
{
    if (current == to)
    {
        // если попали в целевую вершину, сравниваем текущий путь с минимальным
        if (min > currentDistance)
        {
            // если новое расстояние меньше, запоминаем
            min = currentDistance;
        }
        return;
    }
    visited[current] = true; // обозначем вершину посещенной
    for (int i = 0; i < SIZE; i++)
    {
        if (edgeExists(current, i) && !visited[i])
        {
            // запускаем рекурсию для всех непосещенных смежных вершин
            int newDist = currentDistance + matrix[current][i];
            inner(i, to, visited, min, newDist);
        }
    }
    // отмечаем, что путь уже не содержит эту вершину
    visited[current] = false;
}