#include <bits/stdc++.h>
using namespace std;

int main() {
    static bool is_losing[1005][1005];
    static bool row_lose[1005];
    static bool col_lose[1005];
    static bool diag_lose[2010];

    for (int i = 0; i <= 1000; i++) {
        for (int j = 0; j <= 1000; j++) {
            int d = i - j + 1000;
            if (!row_lose[i] && !col_lose[j] && !diag_lose[d]) {
                is_losing[i][j] = true;
                row_lose[i] = true;
                col_lose[j] = true;
                diag_lose[d] = true;
            }
        }
    }

    int t;
    cin >> t;
    while (t--) {
        int m, n, p, q;
        cin >> m >> n >> p >> q;
        if (is_losing[m - p][n - q]) {
            cout << "Bob\n";
        } else {
            cout << "Alice\n";
        }
    }
    return 0;
}
