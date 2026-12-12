class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int l1=0,l2=0;

        for(int i=0;i<nums.size();i++){
            if(abs(l1)<abs(nums[i])){
                l2=l1;
                l1=nums[i];
            }
            else if(abs(l2)<abs(nums[i])){
                l2=nums[i];
            }
        }
        
        return abs((long long)l1*l2*100000);
    }
};