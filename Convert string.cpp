#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int c0 = 0, c1 = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '0') c0++;
            else c1++;
        }

        int ans = 0;
        for (int k = 1; k <= n; k++) {
            if ((k >= c0 && (k - c0) % 2 == 0) || (k >= c1 && (k - c1) % 2 == 0)) {
                ans++;
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
