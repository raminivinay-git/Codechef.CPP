#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n, m;
        cin >> n >> m;
        
        if (n < m) {
            for (long long j = 1; j <= m; j++) {
                cout << j << (j == m ? "" : " ");
            }
            cout << "\n";
            for (long long i = 2; i <= n; i++) {
                long long first = 1 + (i - 1) * (n + 1);
                long long d = i;
                for (long long j = 0; j < m; j++) {
                    cout << first + j * d << (j == m - 1 ? "" : " ");
                }
                cout << "\n";
            }
        } else {
            for (long long i = 1; i <= n; i++) {
                long long first = i;
                long long d = 1 + (i - 1) * 1;
                for (long long j = 0; j < m; j++) {
                    cout << first + j * (m + 1 + (i - 1)) << (j == m - 1 ? "" : " ");
                }
                cout << "\n";
            }
        }
    }
    return 0;
}
