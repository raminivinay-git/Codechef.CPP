#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n;
    cin >> n;

    long long tax = 0;
    long long rem = n;
    for (int rate = 0; rate <= 25 && rem > 0; rate += 5) {
        long long slab = min(rem, 250000LL);
        tax += slab * rate / 100;
        rem -= slab;
    }
    if (rem > 0) {
        tax += rem * 30 / 100;
    }

    cout << n - tax << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
