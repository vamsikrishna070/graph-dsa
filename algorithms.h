#ifndef ALGORITHMS_H
#define ALGORITHMS_H

#include "graph.h"

void bfs(Graph &g, int start);
void dfs(Graph &g, int start);
void dijkstra(Graph &g, int src);
void primMST(Graph &g);

#endif
