#include <bits/stdc++.h>
using namespace std;

bool binarySearch(vector<int> v, int target, int ptr) {
    if (v[ptr] > target) return binarySearch(v, target, ((v.size()-ptr)/2));
    if (v[ptr] < target) return binarySearch(v, target, ((v.size()+ptr)/2));
    return true;
}

int main() {

}