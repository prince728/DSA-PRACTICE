class Solution {
public:
    bool checkIfExist(vector<int>& arr) {
        unordered_map<int,bool>mp;
        for(int i=0;i<arr.size();i++){
            if(arr[i]%2==0 && mp.count(arr[i]/2)) return 1;
            if(mp.count(2*arr[i])) return 1;
            mp[arr[i]]=1;
        }

        return 0;
    }
};