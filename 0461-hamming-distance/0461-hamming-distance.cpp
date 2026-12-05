class Solution {
public:
    int hammingDistance(int x, int y) {
        int ans=0;
        for(int i=0;i<32;i++){
            ans+=((y>>i)&1u)^((x>>i)&1u);
        }
        return ans;
    }
};