#include <bits/stdc++.h>
using namespace std;

long long d[200005], a[200005];

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        long long s;
        cin >> n >> s;
        for (int i = 0; i < n; i++) {
            cin >> d[i];
        }
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        long long f = 0;
        bool ok = true;
        for (int i = 0; i < n; i++) {
            if (a[i] > 3 * d[i]) {
                ok = false;
                break;
            }
            if (a[i] > d[i]) {
                long long need = (a[i] - d[i] + 1) / 2;
                if (need > f) {
                    f = need;
                }
            }
        }
        if (!ok) {
            cout << -1 << "\n";
        } else {
            cout << s + 4 * f << "\n";
        }
    }
    return 0;
}
