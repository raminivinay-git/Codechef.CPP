#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    string s;
    cin >> n >> s;

    int del = n - 1;
    for (int i = 0; i < n - 1; i++) {
        if (s[i] > s[i + 1]) {
            del = i;
            break;
        }
    }

    s.erase(del, 1);
    cout << s << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
