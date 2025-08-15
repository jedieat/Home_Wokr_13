#pragma once
#include <iostream>
using namespace std;
#define SIZE 10

class Graph {
public:
    int vertexes[SIZE]; // хранилище вершин
    string vertexes_name[SIZE]; //Хранилище имен для соответсвующих вершин

    Graph();
    // добавление вершины
    void addVertex(int vnumber, string vname);
    // добавление ребра
    void addEdge(int v1, int v2, int weight);
    // удаление вершины
    void delVertex(int vnumber);
    // удаление ребра
    void delEdge(int v1, int v2);

    friend bool test(const Graph& g);
    void dummy1(int vnumber);
    void dummy2(int v1, int v2);

    void printGraphVretex();

    void depth(int start);
    void depthInner(int current, bool visited[]);

    int findPathCount(int from, int to);
    int findMinWayDFS(int from, int to);

    void inner(int current, int to, bool visited[], int& min, int currentDistance);

private:
    bool edgeExists(int v1, int v2);
    bool vertexExists(int v);

    int matrix[SIZE][SIZE]; // матрица смежности

    //int vertexes[SIZE]; // хранилище вершин
    //string vertexes_name[SIZE]; //Хранилище имен для соответсвующих вершин
    int vertexCount; // количество добавленных вершин
};
