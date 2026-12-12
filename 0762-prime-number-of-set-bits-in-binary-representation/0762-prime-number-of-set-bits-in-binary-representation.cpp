class Solution {
public:
    bool helper(int n) {
        return n == 2 || n == 3 || n == 5 || n == 7 || n == 11 || n == 13 ||
               n == 17 || n == 19;
    }
    int countPrimeSetBits(int left, int right) {
        int ans = 0;
        for (int i = left; i <= right; i++) {
            int ones = 0;
            for (int j = 0; j < 32; j++) {
                ones += i >> j & 1;
            }
            if (helper(ones))
                ans++;
        }
        return ans;
    }
};