class Solution {
public:
    int firstSeq(int n) {
        int ans = 0;
        for (int i = 0; i < n; i++) {
            ans = ans * 10 + (i + 1);
        }
        return ans;
    }
    vector<int> sequentialDigits(int low, int high) {
        vector<int> ans;

        int add = 11, size = 2;

        while (size != 10) {
            int digit = firstSeq(size);
            for (int i = 0; i < 10 - size; i++) {
                if (low <= digit && digit <= high) {
                    ans.push_back(digit);
                }
                digit += add;
            }
            add = add * 10 + 1;
            size++;
        }

        return ans;
    }
};