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

        if (n == 1) {
            cout << a[0] << "\n";
            continue;
        }

        sort(a, a + n);

        cout << a[n - 1] << " " << a[0];
        for (int i = 1; i < n - 1; i++) {
            cout << " " << a[i];
        }
        cout << "\n";
    }
    return 0;
}
