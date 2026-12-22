#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int cur = 0, maxT = 0, maxN = 0, x;
        for (int i = 0; i < n; i++) {
            cin >> x;
            if (x > 0) {
                cur++;
                if (cur > maxT) maxT = cur;
            } else {
                cur = 0;
            }
        }
        cur = 0;
        for (int i = 0; i < n; i++) {
            cin >> x;
            if (x > 0) {
                cur++;
                if (cur > maxN) maxN = cur;
            } else {
                cur = 0;
            }
        }
        if (maxT > maxN) cout << "TARA\n";
        else if (maxN > maxT) cout << "NEEL\n";
        else cout << "DRAW\n";
    }
    return 0;
}
