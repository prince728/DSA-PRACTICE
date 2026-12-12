class Solution {
public:
    bool checkNoZero(string s) {
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '0')
                return 0;
        }
        return 1;
    }
    vector<int> getNoZeroIntegers(int n) {
        for (int i = 1; i < n; i++) {
            string A = to_string(i);
            string B = to_string(n - i);
            if (checkNoZero(A) && checkNoZero(B))
                return {i, n-i};
        }
        return {};
    }
};