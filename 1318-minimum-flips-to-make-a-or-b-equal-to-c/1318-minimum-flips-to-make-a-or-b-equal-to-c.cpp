class Solution {
public:
    int minFlips(int a, int b, int c) {
        int n = a | b;
        int ans = 0;
        for (int i = 0; i < 32; i++) {
            bool bit1 = n >> i & 1u;
            bool bit2 = c >> i & 1u;
            if (bit1 ^ bit2) {
                if (!bit1)
                    ans++;
                else {
                    if ((a >> i & 1u) & (b >> i & 1u))
                        ans += 2;
                    else
                        ans++;
                }
            }
        }

        return ans;
    }
};