class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& nums) {
        vector<int> ans;
        priority_queue<tuple<int, int, int>,vector<tuple<int, int, int>>,greater<tuple<int, int, int>>> pq;

        for (int i = 0; i < nums.size(); i++) {
            for (int j = 0; j < nums[i].size(); j++) {
                pq.push({i + j, j, nums[i][j]});
            }
        }

        while (!pq.empty()) {
            auto [index,col,sum]= pq.top();
            ans.push_back(sum);
            pq.pop();
        }

        return ans;
    }
};