#ifndef GRAPH_H
#define GRAPH_H

#include <vector>
#include <utility>

class Graph {
public:
    int V;
    std::vector<std::vector<std::pair<int, int>>> adj;

    Graph(int vertices);

    void addEdge(int u, int v, int w);
    void printGraph();
};

#endif
