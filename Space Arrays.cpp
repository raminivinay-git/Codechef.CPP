#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    static int a[200005];
    while (t--) {
        int n;
        cin >> n;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        sort(a, a + n);
        long long diff = 0;
        bool valid = true;
        for (int i = 0; i < n; i++) {
            if (a[i] > i + 1) {
                valid = false;
                break;
            }
            diff += (i + 1) - a[i];
        }
        if (valid && diff % 2 == 1) {
            cout << "First\n";
        } else {
            cout << "Second\n";
        }
    }
    return 0;
}
