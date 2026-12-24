#include <bits/stdc++.h>
using namespace std;

int main() {
    int x, y;
    cin >> x >> y;
    
    int ans = x - (x / 10) - y;
    cout << ans << "\n";
    
    return 0;
}
