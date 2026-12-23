#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        
        int freq[11] = {0};
        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            freq[x]++;
        }

        int modeCount[10001] = {0};
        for (int i = 1; i <= 10; i++) {
            if (freq[i] > 0) {
                modeCount[freq[i]]++;
            }
        }

        int maxCount = 0;
        int ans = 0;
        for (int i = 1; i <= n; i++) {
            if (modeCount[i] > maxCount) {
                maxCount = modeCount[i];
                ans = i;
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
