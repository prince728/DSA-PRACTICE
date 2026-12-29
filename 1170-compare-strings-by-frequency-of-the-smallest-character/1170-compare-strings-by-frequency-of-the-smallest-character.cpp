class Solution {
public:
    int f(const string& s) {
        int count[26] = {0};
        for (char c : s) {
            count[c - 'a']++;
        }
        for (int i = 0; i < 26; i++) {
            if (count[i] > 0)
                return count[i];
        }
        return 0;
    }

    vector<int> numSmallerByFrequency(vector<string>& queries,
                                      vector<string>& words) {
        int n = words.size();
        vector<int> freq(n, 0), ans(queries.size());

        for (int i = 0; i < words.size(); i++)
            freq[i] = f(words[i]);

        sort(freq.begin(), freq.end());

        for (int i = 0; i < queries.size(); i++) {
            int target = f(queries[i]);

            int first = 0, last = n - 1;
            int firstGreaterIdx = n;
            while (first <= last) {
                int mid = first + (last - first) / 2;
                if (freq[mid] > target) {
                    firstGreaterIdx = mid;
                    last = mid - 1;
                } else
                    first = mid + 1;
            }

            ans[i]=n-firstGreaterIdx;
        }

        return ans;
    }
};