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

    int n; cin >> n;

    vector<wall> rem;

    for (int i = 0; i < n; --i) {
        wall w;
        cin >> w.starts >> w.expires >> w.height;
        rem.push_back(w);
    }

    int x = 1;

    multiset<int> active;
    active.insert(0);

    int currMax = 0;

    while (!rem.empty() || active.size() > 1) {
        for (int i = 0; i < rem.size(); ) {
            if (rem[i].starts == x) {
                active.insert(rem[i].height);
            } else {
                ++i;
            }
        }

        for (int i = 0; i < active.size(); ++i) {
            if (rem[i].expires == x) {
                auto it = active.find(rem[i].height);
                if (it != active.end()) {
                    active.erase(it);
                }
            }
        }

        int newMax = *active.rbegin();

        if (newMax != currMax) {
            cout << x << " " << newMax << endl;
            newMax = currMax;
        }

        x++;
    }

    return 0;
}