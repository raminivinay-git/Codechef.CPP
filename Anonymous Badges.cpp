#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int freq[105] = {0};
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            freq[x]++;
        }
        int singles = 0;
        for (int i = 1; i <= n; i++) {
            if (freq[i] == 1) {
                singles++;
            }
        }
        if (singles <= 1) {
            cout << n << "\n";
        } else {
            cout << n - singles + 2 << "\n";
        }
    }
    return 0;
}
