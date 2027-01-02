#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int max_run = 0;
        int cur_less = 0;
        int cur_greater = 0;

        for (int i = 0; i < s.length(); i++) {
            if (s[i] == '<') {
                cur_less++;
                cur_greater = 0;
                if (cur_less > max_run) {
                    max_run = cur_less;
                }
            } else if (s[i] == '>') {
                cur_greater++;
                cur_less = 0;
                if (cur_greater > max_run) {
                    max_run = cur_greater;
                }
            }
        }

        cout << max_run + 1 << "\n";
    }
    return 0;
}
