class Solution {
public:
    vector<string> printVertically(string s) {
        stringstream ss(s);
        string token;
        vector<string> words;
        int n = 0;

        while (getline(ss, token, ' ')) {
            words.push_back(token);
            n = max(n, (int)token.size());
        }

        vector<string> ans;

        for (int col = 0; col < n; col++) {
            string row = "";
            for (int i = 0; i < words.size(); i++) {
                if (col < words[i].size())
                    row += words[i][col];
                else
                    row += ' ';
            }
            while (!row.empty() && row.back() == ' ') {
                row.pop_back();
            }
            ans.push_back(row);
        }

        return ans;
    }
};