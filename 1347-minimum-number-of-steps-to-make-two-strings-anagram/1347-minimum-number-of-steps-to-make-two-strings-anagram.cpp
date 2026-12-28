class Solution {
public:
    int minSteps(string s, string t) {
        vector<int>freqS(26,0),freqT(26,0);
        int ans=0;

        for(int i=0;i<s.size();i++){
            freqS[s[i]-'a']++;
            freqT[t[i]-'a']++;
        }

        for(int i=0;i<26;i++){
            if(freqT[i]-freqS[i]<0){
                ans+=freqS[i]-freqT[i];
            }   
        }

        return ans;



    }
};