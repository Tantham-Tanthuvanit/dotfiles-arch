#include <bits/stdc++.h>
using namespace std;

struct point {
    int x = 0;
    int y = 0;
};

// compute distance
double distance(const point& p1, const point& p2);

// comparison for sorting
bool compareX(const point& p1, const point& p2) { return p1.x < p2.x; }
// comparison for sorting
bool compareY(const point& p1, const point& p2) { return p1.y < p2.y; }

// strip closest
double stripClosest(vector<point>& strip, double d);

int main() {
    return 0;
}