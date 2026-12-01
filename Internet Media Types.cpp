#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;
    string ext[105], type[105];
    for (int i = 0; i < n; i++) {
        cin >> ext[i] >> type[i];
    }
    while (q--) {
        string file;
        cin >> file;
        int pos = file.rfind('.');
        if (pos == string::npos) {
            cout << "unknown\n";
        } else {
            string e = file.substr(pos + 1);
            string ans = "unknown";
            for (int i = 0; i < n; i++) {
                if (ext[i] == e) {
                    ans = type[i];
                    break;
                }
            }
            cout << ans << "\n";
        }
    }
    return 0;
}
