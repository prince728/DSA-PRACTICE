class Solution {
public:
    int countTriplets(vector<int>& nums) {
        unordered_map<int, int> mp, pairs;
        int n = nums.size(), ans = 0;

        for (int i = 0; i < n; i++)
            mp[nums[i]]++;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                pairs[nums[i] & nums[j]]++;
            }
        }
        for (auto [pKey, pVal] : pairs)
            for (auto [key, value] : mp)
                if (!(key & pKey))
                    ans += (value * pVal);

        return ans;
    }
};