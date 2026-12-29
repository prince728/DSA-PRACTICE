class Solution {
public:
    vector<int> distributeCandies(int candies, int num_people) {
        vector<int> ans(num_people, 0);
        int turn = 0;

        for (int i = 1; candies> 0; i++) {
            if (candies >= i) {
                ans[turn] += i;
                candies -= i;
                turn++;
                if (turn == num_people)
                    turn = 0;
            } else {
                ans[turn] += candies;
                candies = 0;
            }
        }

        return ans;
    }
};