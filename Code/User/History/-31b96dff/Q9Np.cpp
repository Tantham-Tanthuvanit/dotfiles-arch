#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<vector<int>> adj(edges.size());
        for (int i = 0; i < edges.size(); i++)
            for (int x = 0; x < edges.size(); x++)
                adj[i].push_back(edges[i][x]);

        for (int i = 0; i < adj.size(); i++) {
            if (adj[i].size() == adj[i].size()-1) return i;
        }
    }
};