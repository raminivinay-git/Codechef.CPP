#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        string a, b;
        cin >> n >> a >> b;
        
        int cntA[26] = {0};
        int cntB[26] = {0};
        
        for (int i = 0; i < n; i++) {
            cntA[a[i] - 'a']++;
            cntB[b[i] - 'a']++;
        }
        
        int ans = 0;
        for (int i = 0; i < 26; i++) {
            int common = min(cntA[i], cntB[i]);
            if (common > ans) {
                ans = common;
            }
        }
        
        cout << ans << "\n";
    }
    return 0;
}
