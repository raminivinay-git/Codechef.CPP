#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, k, l;
        cin >> n >> k >> l;
        
        if (k * l < n || (k == 1 && n > 1)) {
            cout << -1 << "\n";
        } else {
            for (int i = 0; i < n; i++) {
                cout << (i % k) + 1;
                if (i + 1 < n) {
                    cout << " ";
                }
            }
            cout << "\n";
        }
    }
    return 0;
}
