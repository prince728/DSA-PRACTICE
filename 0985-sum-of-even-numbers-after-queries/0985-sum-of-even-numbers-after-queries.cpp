class Solution {
public:
    vector<int> sumEvenAfterQueries(vector<int>& nums,
                                    vector<vector<int>>& queries) {
        vector<int> ans(queries.size(), 0);
        int evenSum = 0;
        for (int i = 0; i < nums.size(); i++)
            if (nums[i] % 2 == 0)
                evenSum += nums[i];

        for (int i = 0; i < queries.size(); i++) {
            int val = queries[i][0];
            int index = queries[i][1];

            if (nums[index] % 2 == 0) {
                if (val % 2 == 0)
                    evenSum += val;
                else
                    evenSum -= nums[index];
                nums[index] += val;
            } else {
                nums[index]+=val;
                if (nums[index] % 2 == 0)
                    evenSum += nums[index];
            }

            ans[i] = evenSum;
        }

        return ans;
    }
};