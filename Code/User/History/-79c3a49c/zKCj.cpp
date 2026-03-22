#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool cycleDetection(vector<vector<int>>& adj, vector<bool>& visited, int src) {
        if (visited[src]) return false;
        visited[src] = true;

        for (int i : adj[src]) {
            cycleDetection(adj, visited, i);
        }
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for (int i = 0; i < prerequisites.size(); i++) {
            // add prerequisite and the course
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
    }
};