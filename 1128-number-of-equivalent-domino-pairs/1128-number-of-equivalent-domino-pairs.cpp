class Solution {
public:
    int numEquivDominoPairs(vector<vector<int>>& dominoes) {
        int ans = 0;
        unordered_map<int, int> mp;
        for (const auto& domino : dominoes) {
            int a = domino[0];
            int b = domino[1];
            int num = 0;

            if (a > b)
                num = a * 10 + b;
            else
                num = b * 10 + a;

            if (mp.count(num))
                ans+=mp[num];
            mp[num]++;
        }
        return ans;
    }
};