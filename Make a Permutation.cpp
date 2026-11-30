#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    static bool seen[100005];
    while (t--) {
        int n;
        cin >> n;
        for (int i = 1; i <= n; i++) {
            seen[i] = false;
        }
        int keep = 0;
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            if (x >= 1 && x <= n && !seen[x]) {
                seen[x] = true;
                keep++;
            }
        }
        cout << n - keep << "\n";
    }
    return 0;
}
