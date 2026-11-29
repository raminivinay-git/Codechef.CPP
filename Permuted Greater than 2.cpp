#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int x, y, z;
        cin >> x >> y >> z;
        if (x == 0) {
            cout << "Yes\n";
        } else if (y == 0) {
            if (z >= x - 1) cout << "Yes\n";
            else cout << "No\n";
        } else {
            if (z >= x) cout << "Yes\n";
            else cout << "No\n";
        }
    }
    return 0;
}
