#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, p, m;
    cin >> x >> p >> m;
    
    int paid_rides = (x >= 5) ? (x - 1) : x;
    
    if (paid_rides * p <= m) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
    
    return 0;
}
