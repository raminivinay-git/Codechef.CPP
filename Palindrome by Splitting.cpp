#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        long long a[n];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        int l = 0, r = n - 1;
        long long ans = 0;

        while (l < r) {
            if (a[l] == a[r]) {
                l++;
                r--;
            } else if (a[l] < a[r]) {
                a[r] -= a[l];
                l++;
                ans++;
            } else {
                a[l] -= a[r];
                r--;
                ans++;
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
