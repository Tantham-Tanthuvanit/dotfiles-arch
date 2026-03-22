#include <bits/stdc++.h>

using namespace std;

struct wall {
    int starts = 0;
    int expires = 0;
    int height = 0;
};

struct compairHeight {
    bool operator()(const wall& w1, const wall& w2) {
        return w1.height < w2.height;
    }
};

int main() {

    priority_queue<wall, vector<wall>, compairHeight> pq;
    int n; cin >> n;

    vector<wall> rem;

    for (int i = 0; i < n; i++) {
        wall w;
        cin >> w.starts >> w.expires >> w.height;
        rem.push_back(w);
    }

    int x = 1;

    while (!rem.empty() || !pq.empty()) {
        if (!rem.empty()) {
            for (int i = 0; i < rem.size(); ++i)
                if (rem[i].starts == x) {
                    pq.push(rem[i]);
                }
        }
    }

    return 0;
}