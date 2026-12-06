#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        int g = n / k;
        for (int i = 1; i <= k; i++) {
            cout << i * g << (i == k ? "" : " ");
        }
        cout << "\n";
    }
    return 0;
}
