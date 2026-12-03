#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> lamps(n + 1, 0);
        for (int k = 1; k <= n; k++) {
            for (int j = k; j <= n; j += k) {
                lamps[j] ^= 1;
            }
            if (lamps[k] == 1 && k + 1 <= n) {
                lamps[k + 1] ^= 1;
            }
        }
        int ans = 0;
        for (int i = 1; i <= n; i++) {
            ans += lamps[i];
        }
        cout << ans << "\n";
    }
    return 0;
}
