#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    int consonants = 0;
    for (char c : s) {
        if (c != 'A' && c != 'E' && c != 'I' && c != 'O' && c != 'U') {
            consonants++;
        }
    }

    long long ans = 1;
    for (int i = 2; i <= consonants; i++) {
        ans *= i;
    }

    cout << ans << "\n";
    return 0;
}
