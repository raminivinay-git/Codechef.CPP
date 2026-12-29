#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    unordered_map<int, int> cnt;
    for (int i = 0; i < n; i++) {
        int mn = a[i];
        for (int j = i; j < n; j++) {
            mn = min(mn, a[j]);
            cnt[mn]++;
        }
    }

    int q;
    cin >> q;
    while (q--) {
        int k;
        cin >> k;
        cout << cnt[k] << "\n";
    }

    return 0;
}
