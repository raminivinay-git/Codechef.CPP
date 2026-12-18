#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        bool seen[101] = {false};
        int prev = -1;
        int comebacks = 0;
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            if (i > 0 && a != prev && seen[a]) {
                comebacks++;
            }
            seen[a] = true;
            prev = a;
        }
        cout << comebacks << "\n";
    }
    return 0;
}
