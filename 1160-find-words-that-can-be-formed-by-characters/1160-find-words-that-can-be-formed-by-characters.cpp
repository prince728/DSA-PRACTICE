class Solution {
public:
    int countCharacters(vector<string>& words, string chars) {
        int ans = 0;
        unordered_map<char, int> mp;
        for (int i = 0; i < chars.size(); i++) {
            mp[chars[i]]++;
        }

        for (int i = 0; i < words.size(); i++) {
            string word = words[i];
            bool check = 1;
            if (word.size() > chars.size())
                continue;
            unordered_map<char, int> charCount;
            for (int j = 0; j < word.size(); j++) {
                charCount[word[j]]++;
                if(charCount[word[j]]>mp[word[j]]){
                    check=0;
                    break;
                }
            }

            if(check) ans+=word.size();
        }

        return ans;
    }
};