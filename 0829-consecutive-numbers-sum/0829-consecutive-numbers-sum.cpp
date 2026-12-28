class Solution {
public:
    int consecutiveNumbersSum(int n) {
        int ans = 0;
        for (int k = 1; k * (k - 1) < 2LL * n; k++) {
            long long num = 2LL * n - k * (k - 1);
            if (num % (2 * k) == 0) {
                ans++;
            }
        }

        return ans;
    }
};