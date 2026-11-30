#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, x;
        cin >> n >> x;
        if (x < 1 - n || x > 1 + n) {
            cout << -1 << "\n";
            continue;
        }
        if (x >= 1) {
            int plus = x - 1;
            int mul = n - plus;
            for (int i = 0; i < plus; i++) cout << '+';
            for (int i = 0; i < mul; i++) cout << '*';
        } else {
            int minus = 1 - x;
            int mul = n - minus;
            for (int i = 0; i < minus; i++) cout << '-';
            for (int i = 0; i < mul; i++) cout << '*';
        }
        cout << "\n";
    }
    return 0;
}
