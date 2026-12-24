#include <bits/stdc++.h>
using namespace std;

int main() {
    static double a[10005];
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        sort(a, a + n, greater<double>());
        
        double ans = a[0];
        for (int i = 1; i < n; i++) {
            ans = (ans + a[i]) / 2.0;
        }
        
        cout << fixed << setprecision(8) << ans << "\n";
    }
    return 0;
}
