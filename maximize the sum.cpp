#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        long long k;
        cin >> n >> k;
        long long a[n];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        long long sum = 0;
        long long max_abs_b = 0;
        for (int i = 0; i < n; i++) {
            long long b;
            cin >> b;
            sum += a[i] * b;
            if (abs(b) > max_abs_b) {
                max_abs_b = abs(b);
            }
        }
        cout << sum + k * max_abs_b << "\n";
    }
    return 0;
}
