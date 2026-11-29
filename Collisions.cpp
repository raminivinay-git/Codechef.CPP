#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        int col[10] = {0};
        for (int i = 0; i < n; i++) {
            string s;
            cin >> s;
            for (int j = 0; j < m; j++) {
                if (s[j] == '1') {
                    col[j]++;
                }
            }
        }
        int ans = 0;
        for (int j = 0; j < m; j++) {
            ans += col[j] * (col[j] - 1) / 2;
        }
        cout << ans << "\n";
    }
    return 0;
}
