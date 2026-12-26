#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    bool invalid = false, weak = false;

    for (int i = 0; i < n; i++) {
        string intent, res;
        cin >> intent >> res;
        bool has_zero = (res.find('0') != string::npos);

        if (intent == "correct" && has_zero) {
            invalid = true;
        } else if (intent == "wrong" && !has_zero) {
            weak = true;
        }
    }

    if (invalid) {
        cout << "INVALID\n";
    } else if (weak) {
        cout << "WEAK\n";
    } else {
        cout << "FINE\n";
    }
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
