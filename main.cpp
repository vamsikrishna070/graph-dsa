#include <iostream>
#include <fstream>
#include "graph.h"
#include "algorithms.h"

using namespace std;

int main() {
    ifstream file("input.txt");

    int V, E;
    file >> V >> E;

    Graph g(V);

    for (int i = 0; i < E; i++) {
        int u, v, w;
        file >> u >> v >> w;
        g.addEdge(u, v, w);
    }

    cout << "Graph:\n";
    g.printGraph();

    cout << "\n";
    bfs(g, 0);
    dfs(g, 0);
    cout << "\n";

    dijkstra(g, 0);
    cout << "\n";

    primMST(g);

    return 0;
}
