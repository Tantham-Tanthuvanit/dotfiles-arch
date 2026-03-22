#include <bits/stdc++.h>

using namespace std;

#define SHIT ios_base::sync_with_stdio(0);cin.tie(nullptr);

class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<vector<int>> adj(trust.size());
        vector<int> freq(trust.size(),0);
        
        for (int i = 0; i < trust.size(); i++) {
            for (const auto& n : trust[i]) {
                adj[i].push_back(n);
                freq[n]++;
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