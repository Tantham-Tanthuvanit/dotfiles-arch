#include <bits/stdc++.h>
using namespace std;

vector<int> merge(vector<int> arr) {
    // base case (if arr has 1 element or empty its sorted)
    if (arr.size() <= 1) return;

    // divide
    int mid = arr.size()/2;
    vector<int> l(arr.begin(), arr.begin()+mid);
    vector<int> r(arr.begin() + mid, arr.end());

    l = merge(l);
    r = merge(r);

    // con
    int leftPtr = 0;
    int rightPtr = 0;
    int mainPtr = 0;

    vector<int> newVec = arr;

    while (leftPtr < l.size() && rightPtr < r.size()) {
        if (l[leftPtr] < r[rightPtr]) {
            newVec[mainPtr] = l[leftPtr];
            leftPtr++;
        } else {
            newVec[mainPtr] = r[rightPtr];
            rightPtr++;
        }
        mainPtr++;
    }

    // cleanup (add remaining elements)
    while (leftPtr < l.size()) newVec[mainPtr++] = l[leftPtr++];
    while (rightPtr < r.size()) newVec[mainPtr++] = r[rightPtr++];

    delete &arr;

    return newVec;

}

int main() {
    return 0;
}