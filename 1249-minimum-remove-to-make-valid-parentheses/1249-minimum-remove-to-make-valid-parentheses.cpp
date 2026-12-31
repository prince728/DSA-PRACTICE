class Solution {
public:
    string minRemoveToMakeValid(string s) {
        string ans = "";
        stack<int> st;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '(')
                st.push(i);
            else if(s[i]==')'){
                if(!st.empty()&&s[st.top()]!=')') st.pop();
                else st.push(i);
            }
        }

        for (int i = s.size() - 1; i >= 0; i--) {
            if (!st.empty() && st.top() == i){
                st.pop();
                continue;
            }
            ans += s[i];
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};