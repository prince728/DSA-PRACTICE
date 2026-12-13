class Solution {
public:
    int sumOfUnique(vector<int>& nums) {
        unordered_map<int,int>mp;
        int ans=0;

        for (int i = 0; i < nums.size(); i++)
            mp[nums[i]]++;

        for(auto [key,value]:mp)
            if(value==1)ans+=key;
        

        return ans;

        
    }
};