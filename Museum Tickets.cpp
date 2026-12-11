#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int a[n];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        int min_price = a[0];
        int total = 0;
        for (int i = 0; i < n; i++) {
            if (a[i] < min_price) {
                min_price = a[i];
            }
            total += min_price;
        }
        cout << total << "\n";
    }
    return 0;
}
