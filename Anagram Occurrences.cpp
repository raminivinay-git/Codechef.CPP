#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, p;
    cin >> s >> p;

    int n = s.size();
    int m = p.size();

    int pFreq[26] = {0};
    int wFreq[26] = {0};

    for (int i = 0; i < m; i++) {
        pFreq[p[i] - 'a']++;
    }

    bool found = false;
    for (int i = 0; i < n; i++) {
        wFreq[s[i] - 'a']++;
        if (i >= m) {
            wFreq[s[i - m] - 'a']--;
        }

        if (i >= m - 1) {
            bool match = true;
            for (int j = 0; j < 26; j++) {
                if (wFreq[j] != pFreq[j]) {
                    match = false;
                    break;
                }
            }
            if (match) {
                if (found) cout << " ";
                cout << i - m + 1;
                found = true;
            }
        }
    }

    if (!found) cout << -1;
    cout << "\n";
}
