#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, sx, sy, ex, ey, bx, by;
        cin >> n >> sx >> sy >> ex >> ey >> bx >> by;

        int ans = abs(sx - ex) + abs(sy - ey);

        if (sx == ex && bx == sx) {
            if ((sy < by && by < ey) || (ey < by && by < sy)) {
                ans += 2;
            }
        } else if (sy == ey && by == sy) {
            if ((sx < bx && bx < ex) || (ex < bx && bx < sx)) {
                ans += 2;
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
