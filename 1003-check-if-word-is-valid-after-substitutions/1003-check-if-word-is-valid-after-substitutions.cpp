class Solution {
public:
    bool isValid(string s) {
        stack<char> st;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == 'c') {
                if (st.size() < 2 || st.top() != 'b')
                    return 0;
                st.pop();
                if (st.size() < 1 || st.top() != 'a')
                    return 0;
                st.pop();
            } else
                st.push(s[i]);
        }

        return st.empty();
    }
};