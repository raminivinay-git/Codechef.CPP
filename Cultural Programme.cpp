#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<pair<int, int>> events;
    events.reserve(2 * n);

    for (int i = 0; i < n; i++) {
        int entry, exit;
        cin >> entry >> exit;
        events.push_back({entry, 1});
        events.push_back({exit, -1});
    }

    sort(events.begin(), events.end());

    int current = 0, max_audience = 0;
    for (const auto& e : events) {
        current += e.second;
        if (current > max_audience) {
            max_audience = current;
        }
    }

    cout << max_audience << "\n";
    return 0;
}
