#include <bits/stdc++.h>
using namespace std;

void merge(vector<int> arr) {
    // base case (if arr has 1 element or empty its sorted)
    if (arr.size() <= 1) return;

    // divide
    int mid = arr.size()-1/2;
    vector<int> l(arr.begin(), arr.begin()+mid);
    vector<int> r(arr.begin() + mid, arr.end());
    // con
}

int main() {
    return 0;
}