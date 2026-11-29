#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        if (n <= 2) {
            cout << 0 << "\n";
        } else if (n % 2 == 0) {
            cout << 3 * (n / 2) - 3 << "\n";
        } else {
            cout << 3 * (n / 2) - 1 << "\n";
        }
    }
    return 0;
}
