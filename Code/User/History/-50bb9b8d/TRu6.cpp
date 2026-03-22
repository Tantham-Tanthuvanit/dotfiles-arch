#include <bits/stdc++.h>
using namespace std;

int mod(int n, int exp, int md) {
    // base case
    if (exp == 0) {
        return 1;
    }

    if (exp % 2 != 0) {
        return (2 * (mod(n, floor(exp/2), md) * mod(n, floor(exp/2), md)));
    } else {
        return (mod(n, floor(exp/2), md) * mod(n, floor(exp/2), md))%md;
    }
}

int main() {

}