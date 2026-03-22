#include <bits/stdc++.h>

using namespace std;

class Solution {
public:

    #define pii pair<int,int>

    bool dijkstra(vector<vector<int>>& graph, int src, int target) {
        unordered_map<int,int> distances;

        // init list full of INF
        for (int i = 0; i < graph.size(); i++)
            distances[i] = INT_MAX;
        distances[src] = 0;

        // create min heap
        priority_queue<
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        // build graph
        vector<vector<int>> graph(edges.size()+1);
        for (int i = 0; i < edges.size(); i++) {
            graph[edges[i][0]].push_back(edges[i][1]);
            graph[edges[i][1]].push_back(edges[i][0]);
        }
    }
};
