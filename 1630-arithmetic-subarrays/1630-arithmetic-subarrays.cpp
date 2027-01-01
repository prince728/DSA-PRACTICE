class Solution {
public:
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l,
                                          vector<int>& r) {

        vector<bool> ans(l.size(), 0);
        for (int i = 0; i < l.size(); i++) {
            int start = l[i], end = r[i];
            if (end - start+1 >= 2) {
                vector<int> subArray(nums.begin() + l[i],nums.begin() + r[i] + 1);
                sort(subArray.begin(), subArray.end());
                int d = subArray[1] - subArray[0];
                int j = 1;
                for (; j < subArray.size()-1; j++) {
                    if (subArray[j+1] - subArray[j] != d)
                        break;
                }
                if (j == subArray.size()-1)
                    ans[i] = 1;
            }
        }

        return ans;
    }
};