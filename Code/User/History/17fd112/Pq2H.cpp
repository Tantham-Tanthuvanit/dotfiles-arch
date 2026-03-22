#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <utility>

using namespace std;

struct connection {
    int vertex = 0;
    int weight = 0;

    connection(int v, int w) : vertex(v), weight(w) {}
};

struct Graph {
    int nvert = 0;
    int nedge = 0;
    unordered_map<int, vector<connection>> adj;
    unordered_set<int, int> visited;
    unordered_set<int, int> distance;

    void addEdge(int v, int u, int w) {
        if (adj.find(v) == adj.end()) nvert++;
        if (adj.find(u) == adj.end()) nvert++;

        adj[v].push_back(connection(u,w));

        nedge++;
    }

    vector<connection>& getNeighbors(int vertex) { return adj[vertex]; }

    int getShortestPathHelper(int vertex, unordered_set<int,int>& visited) {
        visited.insert(vertex);
        visited[vertex] = 0;
    }

    
};

int main() {
    return 0;
}