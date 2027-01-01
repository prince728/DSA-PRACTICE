class Solution {
public:
    int maxNumberOfBalloons(string text) {
        vector<int>freq(26,0);
        int ans=0;
        for(int i=0;i<text.size();i++){
            freq[text[i]-'a']++;
        }

        ans=freq['b'-'a'];
        ans=min(ans,freq['a'-'a']);
        ans=min(ans,freq['l'-'a']/2);
        ans=min(ans,freq['o'-'a']/2);
        ans=min(ans,freq['n'-'a']);

        return ans;



    }
};