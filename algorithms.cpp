#include "algorithms.h"
#include <iostream>
#include <queue>
#include <climits>
#include <vector>

using namespace std;

// BFS
void bfs(Graph &g, int start) {
    vector<bool> visited(g.V, false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "BFS: ";
    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";

        for (auto &edge : g.adj[node]) {
            int next = edge.first;
            if (!visited[next]) {
                visited[next] = true;
                q.push(next);
            }
        }
    }
    cout << endl;
}

// DFS
void dfsUtil(Graph &g, int node, vector<bool> &visited) {
    visited[node] = true;
    cout << node << " ";

    for (auto &edge : g.adj[node]) {
        int next = edge.first;
        if (!visited[next]) {
            dfsUtil(g, next, visited);
        }
    }
}

void dfs(Graph &g, int start) {
    vector<bool> visited(g.V, false);
    cout << "DFS: ";
    dfsUtil(g, start, visited);
    cout << endl;
}

// Dijkstra
void dijkstra(Graph &g, int src) {
    vector<int> dist(g.V, INT_MAX);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;

    dist[src] = 0;
    pq.push({0, src});

    while (!pq.empty()) {
        int u = pq.top().second;
        pq.pop();

        for (auto &edge : g.adj[u]) {
            int v = edge.first;
            int weight = edge.second;

            if (dist[u] + weight < dist[v]) {
                dist[v] = dist[u] + weight;
                pq.push({dist[v], v});
            }
        }
    }

    cout << "Dijkstra distances from " << src << ":\n";
    for (int i = 0; i < g.V; i++) {
        cout << "Node " << i << " -> " << dist[i] << endl;
    }
}

// Prim's MST
void primMST(Graph &g) {
    vector<int> key(g.V, INT_MAX);
    vector<bool> inMST(g.V, false);

    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;

    key[0] = 0;
    pq.push({0, 0});

    int totalCost = 0;

    while (!pq.empty()) {
        int u = pq.top().second;
        int weight = pq.top().first;
        pq.pop();

        if (inMST[u]) continue;

        inMST[u] = true;
        totalCost += weight;

        for (auto &edge : g.adj[u]) {
            int v = edge.first;
            int w = edge.second;

            if (!inMST[v] && w < key[v]) {
                key[v] = w;
                pq.push({key[v], v});
            }
        }
    }

    cout << "Total cost of MST: " << totalCost << endl;
}
