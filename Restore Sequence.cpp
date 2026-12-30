#include <bits/stdc++.h>
using namespace std;

int main() {
    static bool is_comp[1300005];
    static int primes[100005];
    int p_cnt = 0;

    for (int i = 2; i <= 1300000 && p_cnt < 100000; i++) {
        if (!is_comp[i]) {
            primes[p_cnt++] = i;
            if (1LL * i * i <= 1300000) {
                for (int j = i * i; j <= 1300000; j += i) {
                    is_comp[j] = true;
                }
            }
        }
    }

    static int b[100005];
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        for (int i = 1; i <= n; i++) {
            cin >> b[i];
        }
        for (int i = 1; i <= n; i++) {
            cout << primes[b[i] - 1] << (i == n ? '\n' : ' ');
        }
    }
    return 0;
}
