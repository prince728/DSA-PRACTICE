class Solution {
public:
    int sumSubseqWidths(vector<int>& nums) {
        int n = nums.size(), mod = 1e9 + 7, ans = 0;
        sort(nums.begin(), nums.end());
        vector<long long> pow2(n, 1);
        for (int i = 1; i < n; i++) {
            pow2[i] = (pow2[i - 1] * 2) % mod;
        }

        for (int i = 0; i < n; i++) {
            long long max_contrib = (nums[i] * pow2[i]) % mod;
            long long min_contrib = (nums[i] * pow2[n - 1 - i]) % mod;
            ans = (ans + max_contrib - min_contrib + mod) % mod;
        }
        
        return ans;
    }
};