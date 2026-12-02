#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n;
        cin >> n;

        unordered_map<string, string> next_city;
        unordered_set<string> destinations;

        for (int i = 0; i < n; i++) {
            string src, dst;
            cin >> src >> dst;
            next_city[src] = dst;
            destinations.insert(dst);
        }

        string start;
        for (const auto& p : next_city) {
            if (destinations.find(p.first) == destinations.end()) {
                start = p.first;
                break;
            }
        }

        string curr = start;
        for (int i = 0; i < n; i++) {
            string nxt = next_city[curr];
            if (i > 0) cout << " ";
            cout << curr << "-" << nxt;
            curr = nxt;
        }
        cout << "\n";
    }

    return 0;
}
