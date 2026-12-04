#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n, x, y;
        cin >> n >> x >> y;
        vector<long long> a(n + 1);
        vector<int> b(n + 1);
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> b[i];

        int low = min(b[x], b[y]);
        int high = max(b[x], b[y]);

        long long between_sum = 0;
        for (int i = 1; i <= n; i++) {
            if (b[i] > low && b[i] < high) {
                between_sum += a[i];
            }
        }

        long long ans = a[x] * a[y] + (a[x] + a[y]) * between_sum;
        cout << ans << "\n";
    }
    return 0;
}
