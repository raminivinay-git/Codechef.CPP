#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n), b(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    for (int i = 0; i < n; i++) cin >> b[i];

    unordered_map<int, int> min_time;
    for (int i = 0; i < n; i++) {
        if (min_time.find(a[i]) == min_time.end()) {
            min_time[a[i]] = b[i];
        } else {
            min_time[a[i]] = min(min_time[a[i]], b[i]);
        }
    }

    if ((int)min_time.size() < k) {
        cout << -1 << "\n";
        return;
    }

    vector<int> times;
    times.reserve(min_time.size());
    for (auto& [cat, t] : min_time) {
        times.push_back(t);
    }

    sort(times.begin(), times.end());

    long long ans = 0;
    for (int i = 0; i < k; i++) {
        ans += times[i];
    }
    cout << ans << "\n";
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
