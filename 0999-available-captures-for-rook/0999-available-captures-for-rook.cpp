class Solution {
public:
    int numRookCaptures(vector<vector<char>>& board) {
        int x = 0, y = 0;
        int ans = 0;

        for (int i = 0; i < 8; i++) {
            for (int j = 0; j < 8; j++) {
                if (board[i][j] == 'R') {
                    x = i;
                    y = j;
                    break;
                }
            }
        }

        // left
        for (int j = y - 1; j >= 0; j--) {
            if (board[x][j] != '.') {
                if (board[x][j] == 'p')
                    ans++;
                break;
            }
        }
        // right
        for (int j = y + 1; j < 8; j++) {
            if (board[x][j] != '.') {
                if (board[x][j] == 'p')
                    ans++;
                break;
            }
        }
        // up
        for (int i = x - 1; i >= 0; i--) {
            if (board[i][y] != '.') {
                if (board[i][y] == 'p')
                    ans++;
                break;
            }
        }
        // down
        for (int i = x + 1; i < 8; i++) {
            if (board[i][y] != '.') {
                if (board[i][y] == 'p')
                    ans++;
                break;
            }
        }

        return ans;
    }
};