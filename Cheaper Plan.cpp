#include <bits/stdc++.h>
using namespace std;

int main() {
    int f, c, g;
    cin >> f >> c >> g;

    int planB = c * g;

    if (f < planB) {
        cout << "A\n";
    } else if (planB < f) {
        cout << "B\n";
    } else {
        cout << "EQUAL\n";
    }

    return 0;
}
