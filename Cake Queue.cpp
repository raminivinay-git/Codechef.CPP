#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        static pair<int, int> a[200005];
        for (int i = 0; i < n; i++) {
            cin >> a[i].first;
            a[i].second = i + 1;
        }
        sort(a, a + n);
        for (int i = 0; i < n; i++) {
            cout << a[i].second << (i == n - 1 ? "" : " ");
        }
        cout << "\n";
    }
    return 0;
}
