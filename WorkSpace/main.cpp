#include "graph.h"
#include <iostream>
using namespace std;
#define SIZE 10

int main()
{
    Graph g;
    g.addVertex(0, "Ivan");
    g.addVertex(1, "Bogdan");
    g.addVertex(2, "Yujin");
    g.addVertex(3, "Sveta");
    g.addVertex(4, "Dima");
    g.addVertex(5, "Lesha");
    g.addVertex(6, "Natasha");
    g.addVertex(7, "Sergei");
    g.addVertex(8, "Tanya");
    g.addVertex(9, "Oksana");

    g.addEdge(0, 1, 1);
    g.addEdge(0, 2, 1);
    g.addEdge(0, 3, 1);
    g.addEdge(2, 5, 1);
    g.addEdge(1, 4, 1);
    g.addEdge(4, 3, 1);
    g.addEdge(5, 3, 1);
    g.addEdge(4, 7, 1);
    g.addEdge(3, 6, 1);
    g.addEdge(3, 7, 1);
    g.addEdge(3, 8, 1);
    g.addEdge(5, 8, 1);
    g.addEdge(8, 6, 1);
    g.addEdge(7, 6, 1);
    g.addEdge(7, 6, 1);
    g.addEdge(7, 9, 1);


    g.depth(0);


    for (int i = 0; i < SIZE; i++)
    {
        for (int i1 = 0; i1 < SIZE; i1++) {
            int x = g.findMinWayDFS(g.vertexes[i], g.vertexes[i1]);

            if (x <= 3) {
                cout << "Know each other(3 handshakes):";
                cout << g.vertexes_name[i] << '-';
                cout << g.vertexes_name[i1];
                cout << endl;

            }
        }
    }

    return 0;
}