class Solution {
public:
    int smallestRepunitDivByK(int k) {
        long long n=1;
        for(int i=0;i<k;i++){
            if(n%k==0) return i+1;
            n=(n%k)*10+1;
        }

        return -1;
    }
};