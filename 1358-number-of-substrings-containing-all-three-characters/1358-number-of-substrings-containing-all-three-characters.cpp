class Solution {
public:
    int numberOfSubstrings(string s) {
        int left = 0;
        int ans = 0;
        int count[3]={0,0,0};

        for (int i = 0; i < s.size(); i++) {
            count[s[i]-'a']++;
            while(count[0]>0&&count[1]>0&&count[2]>0){
                count[s[left]-'a']--;
                left++;
            }
            ans+=left;
            
        }


        return ans;
    }
};