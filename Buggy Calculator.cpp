#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long a, b;
        cin >> a >> b;
        long long ans = 0, place = 1;
        while (a > 0 || b > 0) {
            int digit = (a % 10 + b % 10) % 10;
            ans += digit * place;
            place *= 10;
            a /= 10;
            b /= 10;
        }
        cout << ans << "\n";
    }
    return 0;
}
