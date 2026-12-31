class Solution {
public:
    string removeDuplicates(string s, int k) {
        stack<pair<char, int>> st;
        for (int i = 0; i < s.size(); i++) {
            char c = s[i];

            int count = 1;
            if (!st.empty() && st.top().first == c) {
                count += st.top().second;
                st.pop();
            }

            while (c == s[i + 1]) {
                count++;
                i++;
            }
            while (count >= k)
                count -= k;
            if(count)
            st.push({c, count});
        }

        string ans = "";
        while (!st.empty()) {
            int count = st.top().second;
            char c = st.top().first;
            st.pop();
            for (int i = 0; i < count; i++)
                ans += c;
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};