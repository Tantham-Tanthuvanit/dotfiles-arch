#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <queue>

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
    unordered_set<int, int> distance;

    void addEdge(int v, int u, int w) {
        if (adj.find(v) == adj.end()) nvert++;
        if (adj.find(u) == adj.end()) nvert++;

        adj[v].push_back(connection(u,w));

        nedge++;
    }

    vector<connection>& getNeighbors(int vertex) { return adj[vertex]; }

    void bfs(int startVertex) {
        int distance = 0;
        vector<int> visited = {-1};
        queue<int> q;

        q.push(startVertex);        
        
        while (!q.empty()) {
            int current = q.front();
            q.pop();
            cout << current << ' ';

            vector<connection> neighbors = getNeighbors(current);
        }

    }


    
};

int main() {
    return 0;
}