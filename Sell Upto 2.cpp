#include <iostream>
#include <queue>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        long long a[105];
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        priority_queue<long long> pq;
        long long profit = 0;

        for (int i = n - 1; i >= 0; i--) {
            pq.push(a[i]);
            pq.push(a[i]);
            profit += pq.top();
            pq.pop();
        }

        cout << profit << "\n";
    }
    return 0;
}
