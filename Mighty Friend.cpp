#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> motu, tomu;
    long long motu_sum = 0, tomu_sum = 0;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (i % 2 == 0) {
            motu.push_back(x);
            motu_sum += x;
        } else {
            tomu.push_back(x);
            tomu_sum += x;
        }
    }

    sort(motu.begin(), motu.end(), greater<int>());
    sort(tomu.begin(), tomu.end());

    int swaps = min({k, (int)motu.size(), (int)tomu.size()});
    for (int i = 0; i < swaps; i++) {
        if (motu[i] > tomu[i]) {
            motu_sum -= motu[i] - tomu[i];
            tomu_sum += motu[i] - tomu[i];
        } else {
            break;
        }
    }

    cout << (tomu_sum > motu_sum ? "YES\n" : "NO\n");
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
