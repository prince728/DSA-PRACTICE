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
            if (word.size() > chars.size())
                continue;
            unordered_map<char, int> charCount;
            for (int j = 0; j < word.size(); j++) {
                charCount[word[j]]++;
            }

            bool check = 1;

            for (auto [key, value] : charCount) {
                if (value > mp[key])
                    check = 0;
            }

            if(check) ans+=word.size();
        }

        return ans;
    }
};