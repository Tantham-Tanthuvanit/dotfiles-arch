#include <bits/stdc++.h>

using namespace std;

#define SHIT ios_base::sync_with_stdio(0);cin.tie(nullptr);

class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        SHIT
        vector<vector<int>> adj(n+1);
        vector<int> freq(n+1,0);
        
        for (int i = 0; i < trust.size(); i++) {
            for (const auto& z : trust[i]) {
                adj[i].push_back(z);
                freq[z]++;
            }
        }

        for (int i = 0; i < adj.size(); i++) {
            if (adj[i].empty() && freq[i] == freq.size()-1) {
                return i + 1;
            }
        }

        return -1;
    }
};