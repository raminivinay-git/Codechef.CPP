#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, m, k;
        cin >> n >> m >> k;
        string s[n];
        int score[n];
        for (int i = 0; i < n; i++) {
            cin >> s[i];
            score[i] = 0;
            for (int j = 0; j < m; j++) {
                if (s[i][j] == '1') {
                    score[i]++;
                }
            }
        }

        int ans = 0;
        for (int j = 0; j < m; j++) {
            int pass = 0;
            for (int i = 0; i < n; i++) {
                if (score[i] >= k) {
                    pass++;
                } else if (score[i] == k - 1 && s[i][j] == '0') {
                    pass++;
                }
            }
            if (pass > ans) {
                ans = pass;
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
