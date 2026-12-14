class Solution {
public:
    bool canBeEqual(vector<int>& target, vector<int>& arr) {
        unordered_map<int,int>mp;
        for(int i=0;i<arr.size();i++){
            mp[arr[i]]++;
        }

        for(int i=0;i<target.size();i++){
            if(!mp.count(target[i])) return 0;
            if(--mp[target[i]]==0) mp.erase(target[i]);
        }

        return mp.empty();
    }
};