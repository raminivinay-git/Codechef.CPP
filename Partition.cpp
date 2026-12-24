#include <bits/stdc++.h>
using namespace std;

int main() {
    static int a[200005];
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        sort(a, a + n);
        
        int maxFreq = 1;
        int curFreq = 1;
        for (int i = 1; i < n; i++) {
            if (a[i] == a[i - 1]) {
                curFreq++;
            } else {
                curFreq = 1;
            }
            if (curFreq > maxFreq) {
                maxFreq = curFreq;
            }
        }
        
        cout << (n - maxFreq + 1) << "\n";
    }
    return 0;
}
