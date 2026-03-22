#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adj(numCourses);
        for (int i = 0; i < prerequisites.size(); i++) {
            // add prerequisite and the course
            adj[prerequisites[i][1]].push_back(prerequisites[i][0]);
        }
    }
};