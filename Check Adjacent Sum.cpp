#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        int a[55];
        long long total = 0;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            total += a[i];
        }

        while (q--) {
            long long x;
            cin >> x;
            long long target = 2 * total - x;
            int idx1 = -1, idx2 = -1;

            for (int i = 0; i < n; i++) {
                for (int j = i + 1; j < n; j++) {
                    if (a[i] + a[j] == target) {
                        idx1 = i;
                        idx2 = j;
                        break;
                    }
                }
                if (idx1 != -1) {
                    break;
                }
            }

            if (idx1 == -1) {
                cout << -1 << "\n";
            } else {
                cout << a[idx1];
                for (int i = 0; i < n; i++) {
                    if (i != idx1 && i != idx2) {
                        cout << " " << a[i];
                    }
                }
                cout << " " << a[idx2] << "\n";
            }
        }
    }
    return 0;
}
