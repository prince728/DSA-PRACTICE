class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        vector<int>row(mat.size(),0);
        for(int i=0;i<mat.size();i++){
            for(int j=0;j<mat[i].size();j++){
                row[i]+=mat[i][j];
            }
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        for(int i=0;i<row.size();i++){
            pq.push({row[i],i});
        }
        vector<int>ans;

        for(int i=0;i<k;i++){
            ans.push_back(pq.top().second);
            pq.pop();
        }

        return ans;


    }
};