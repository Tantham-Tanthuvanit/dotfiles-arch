#include <bits/stdc++.h>
using namespace std;

struct point {
    int x = 0;
    int y = 0;
};

// compute distance
double distance(const point& p1, const point& p2) {
    return sqrt(pow((p1.x - p2.x),2) + pow((p1.y - p2.y),2));
}
// comparison for sorting
bool compareX(const point& p1, const point& p2) { return p1.x < p2.x; }
// comparison for sorting
bool compareY(const point& p1, const point& p2) { return p1.y < p2.y; }

// strip closest in y coordinate
double stripClosest(vector<point>& strip, double d) {
    double minDist = d;

    sort(strip.begin(), strip.end(), compareY);

    for (int i = 0; i < strip.size(); ++i) {
        for (int v = 0; v < strip.size() && (strip[v].y - strip[i].y) < minDist; ++v)
            minDist = min(minDist, distance(strip[i],strip[v]));
    }

    return minDist;
};

// div con function
double minDistUtil(vector<point>& points, int l, int r) {

    // base case (2 or less points)
    if (r-l <= 2) {
        double minDist = 1e9;
        for (int i = l; i < r; ++i) {
            for (int v = i+1; v < r; ++v) {
                minDist = min(minDist, distance(points[i], points[v]));
            }
        }
        return minDist;
    }

    int mid = (l+r)/2;
    double midX = points[mid].x;

    double distL = minDistUtil(points, l, mid);
    double distR = minDistUtil(points, r, mid);
}

// main func
double minDist(vector<point>& points) {

}

int main() {
    return 0;
}