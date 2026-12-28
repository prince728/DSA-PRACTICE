class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<vector<int>> adj(n, vector<int>(n, 0));

        for (int i = 0; i < trust.size(); i++) {
            adj[trust[i][1]-1][trust[i][0]-1]=1;
        }

        for (int i = 0; i < n; i++) {
            int sum = 0;
            for (int j = 0; j < n; j++) {
                sum += adj[i][j];
            }
            if (sum == n - 1) {
                int sumCol = 0;
                for (int k = 0; k < n; k++) {
                    sumCol+=adj[k][i];
                }
                if (sumCol == 0)
                    return i+1;
            }
        }

        return -1;
    }
};