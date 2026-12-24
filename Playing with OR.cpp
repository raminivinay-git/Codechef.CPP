#include <bits/stdc++.h>
using namespace std;

int main() {
    static int a[500005];
    int t;
    cin >> t;
    while (t--) {
        int n, k;
        cin >> n >> k;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        int oddCount = 0;
        for (int i = 0; i < k; i++) {
            if (a[i] % 2 != 0) {
                oddCount++;
            }
        }
        
        int ans = (oddCount > 0) ? 1 : 0;
        for (int i = k; i < n; i++) {
            if (a[i] % 2 != 0) {
                oddCount++;
            }
            if (a[i - k] % 2 != 0) {
                oddCount--;
            }
            if (oddCount > 0) {
                ans++;
            }
        }
        
        cout << ans << "\n";
    }
    return 0;
}
