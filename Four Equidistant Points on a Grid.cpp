#include <bits/stdc++.h>
using namespace std;

int main() {
    int d;
    cin >> d;
    if (d % 2 != 0) {
        cout << -1 << "\n";
    } else {
        int k = d / 2;
        cout << 0 << " " << k << "\n";
        cout << 0 << " " << -k << "\n";
        cout << k << " " << 0 << "\n";
        cout << -k << " " << 0 << "\n";
    }
    return 0;
}
