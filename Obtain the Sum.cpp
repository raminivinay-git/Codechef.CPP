#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, s;
        cin >> n >> s;
        
        long long total = n * (n + 1) / 2;
        long long x = total - s;
        
        if (x >= 1 && x <= n) {
            cout << x << "\n";
        } else {
            cout << -1 << "\n";
        }
    }
    return 0;
}
