#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a[105];
        int mn = 101;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            if (a[i] < mn) {
                mn = a[i];
            }
        }
        int total = 0;
        for (int i = 0; i < n; i++) {
            total += min(a[i], 2 * mn);
        }
        cout << total << "\n";
    }
    return 0;
}
