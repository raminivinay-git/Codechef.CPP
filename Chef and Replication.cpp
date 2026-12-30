#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        long long a[10005];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        sort(a, a + n);
        long long sum = 0;
        bool found = false;
        int i = 0;
        while (i < n) {
            int count = 0;
            long long val = a[i];
            while (i < n && a[i] == val) {
                count++;
                i++;
            }
            if (count == k) {
                sum += val;
                found = true;
            }
        }
        if (found) {
            cout << sum << "\n";
        } else {
            cout << -1 << "\n";
        }
    }
    return 0;
}
