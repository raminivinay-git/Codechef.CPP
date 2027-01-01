#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, m;
        cin >> n >> m;

        long long best_a = n, best_b = n;
        long long max_diff = -1;
        long long limit = min(m, 2 * n);

        for (long long g = n; g <= limit; g++) {
            long long a = g;
            long long b = (m / g) * g;
            if (b - a > max_diff) {
                max_diff = b - a;
                best_a = a;
                best_b = b;
            }
        }

        cout << best_a << " " << best_b << "\n";
    }
    return 0;
}
