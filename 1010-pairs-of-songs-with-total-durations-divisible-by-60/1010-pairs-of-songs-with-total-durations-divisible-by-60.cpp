class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& time) {
        int rem[60] = {0};
        int ans = 0;

        for (int i = 0; i < time.size(); i++) {
            ans += rem[(60 - time[i] % 60)%60];
            rem[time[i] % 60]++;
        }

        return ans;
    }
};