#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    static long long a[100005], b[100005];
    while (t--) {
        int n, m;
        cin >> n >> m;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        for (int i = 0; i < m; i++) {
            cin >> b[i];
        }
        if (n < 4 || m < 4 || n + m < 11) {
            cout << -1 << "\n";
            continue;
        }
        sort(a, a + n, greater<long long>());
        sort(b, b + m, greater<long long>());
        long long ans = 0;
        for (int i = 0; i < 4; i++) {
            ans += a[i] + b[i];
        }
        int i = 4, j = 4;
        for (int k = 0; k < 3; k++) {
            if (i < n && (j >= m || a[i] >= b[j])) {
                ans += a[i++];
            } else {
                ans += b[j++];
            }
        }
        cout << ans << "\n";
    }
    return 0;
}
