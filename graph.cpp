#include "graph.h"
#include <iostream>

Graph::Graph(int vertices) {
    V = vertices;
    adj.resize(V);
}

void Graph::addEdge(int u, int v, int w) {
    adj[u].push_back({v, w});
    adj[v].push_back({u, w}); // undirected graph
}

void Graph::printGraph() {
    for (int i = 0; i < V; i++) {
        std::cout << i << " -> ";
        for (auto &edge : adj[i]) {
            std::cout << "(" << edge.first << ", " << edge.second << ") ";
        }
        std::cout << "\n";
    }
}
