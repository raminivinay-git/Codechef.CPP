#include <iostream>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        long long sum = 0;
        bool hasTwo = false;
        
        for (int i = 0; i < n; i++) {
            long long x;
            cin >> x;
            sum += x;
            if (x == 2) {
                hasTwo = true;
            }
        }
        
        if (sum % 2 == 0) {
            cout << 0 << "\n";
        } else if (hasTwo) {
            cout << 1 << "\n";
        } else {
            cout << -1 << "\n";
        }
    }
    return 0;
}
