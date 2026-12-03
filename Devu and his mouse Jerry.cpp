#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, sx, sy, ex, ey, bx, by;
        cin >> n >> sx >> sy >> ex >> ey >> bx >> by;
        int dist = abs(sx - ex) + abs(sy - ey);
        if (sx == ex && bx == sx && by > min(sy, ey) && by < max(sy, ey)) {
            dist += 2;
        } else if (sy == ey && by == sy && bx > min(sx, ex) && bx < max(sx, ex)) {
            dist += 2;
        }
        cout << dist << "\n";
    }
    return 0;
}
