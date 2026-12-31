#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a[n + 1];
        int cnt[n + 1];
        for (int i = 1; i <= n; i++) {
            cnt[i] = 0;
        }
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
            cnt[a[i]]++;
        }

        int max1 = 0;
        for (int i = 1; i <= n; i++) {
            if (cnt[i] > max1) {
                max1 = cnt[i];
            }
        }

        int max_cnt = 0;
        for (int i = 1; i <= n; i++) {
            if (cnt[i] == max1) {
                max_cnt++;
            }
        }

        int ans = 0;
        if (max_cnt == 1) {
            ans = 1;
        } else if (max_cnt == 2) {
            for (int i = 1; i <= n; i++) {
                if (cnt[i] == max1 && cnt[a[i]] == max1) {
                    ans++;
                }
            }
        } else {
            ans = 0;
        }

        cout << ans << "\n";
    }
    return 0;
}
