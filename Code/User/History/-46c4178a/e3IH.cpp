#include <bits/stdc++.h>
using namespace std;

#define ULTRA ios_base::sync_with_stdio(false); cin.tie(nullptr);

int mAx = 0;
bool st = true;
vector<int> v;

void getMax(int startPos, int n) {
    if (startPos >= n) return;
    int sum = 0;
    for (int i = startPos; i < n; i++) {
        sum += v[i];
        if (st) {
            mAx = sum;
            st = false;
        }
        mAx = max(mAx, sum);
    }
    getMax(startPos+1, n);
}

int main() {
    ULTRA

    int n; cin >> n;
    v.resize(n);

    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    if (v.empty()) cout << 0;
    else {
    getMax(0, n);

    cout << mAx;
    }

    return 0;
}