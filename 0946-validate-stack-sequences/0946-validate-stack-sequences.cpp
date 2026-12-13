class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
        int index = 0;
        stack<int> st;
        for (int i = 0; i < pushed.size(); i++) {
            st.push(pushed[i]);
            while (!st.empty() && st.top() == popped[index]){
                st.pop();
                index++;
            }
        }

        return index == popped.size();
    }
};