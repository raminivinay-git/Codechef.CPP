class Solution {
public:
    vector<vector<int>> primeFactorization(vector<int> &numbers) {
        int maxVal = 0;
        for (int x : numbers) {
            if (x > maxVal) maxVal = x;
        }

        vector<int> spf(maxVal + 1);
        for (int i = 2; i <= maxVal; i++) spf[i] = i;

        for (int i = 2; i * i <= maxVal; i++) {
            if (spf[i] == i) {
                for (int j = i * i; j <= maxVal; j += i) {
                    if (spf[j] == j) spf[j] = i;
                }
            }
        }

        vector<vector<int>> result;
        result.reserve(numbers.size());

        for (int x : numbers) {
            vector<int> factors;
            while (x > 1) {
                factors.push_back(spf[x]);
                x /= spf[x];
            }
            result.push_back(factors);
        }

        return result;
    }
};
