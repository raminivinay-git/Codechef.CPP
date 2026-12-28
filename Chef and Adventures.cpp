#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m, x, y;
        cin >> n >> m >> x >> y;
        bool case1 = ((n - 1) % x == 0 && (m - 1) % y == 0);
        bool case2 = (n >= 2 && m >= 2 && (n - 2) % x == 0 && (m - 2) % y == 0);
        if (case1 || case2) {
            cout << "Chefirnemo\n";
        } else {
            cout << "Pofik\n";
        }
    }
    return 0;
}
