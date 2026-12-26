class Solution {
public:
    string sortString(string s) {
        string ans = "";
        vector<int> freq(26, 0);
        int count = 0;

        for (int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
            if (freq[s[i] - 'a'] == 1)
                count++;
        }

        while (count) {
            for (int i = 0; i < 26; i++) {
                if (freq[i]) {
                    ans += ('a' + i);
                    freq[i]--;
                    if (freq[i] == 0)
                        count--;
                }
            }
            for (int i = 25; i >= 0; i--) {
                if (freq[i]) {
                    ans += ('a' + i);
                    freq[i]--;
                    if (freq[i] == 0)
                        count--;
                }
            }
        }

        return ans;
    }
};