class Solution {
public:
    int oddCells(int m, int n, vector<vector<int>>& indices) {
        int oddRows = 0, oddCols = 0;
        vector<bool> row(m, 0), col(n, 0);

        for (auto ind : indices) {
            int r = ind[0];
            int c = ind[1];

            row[r] = !row[r];
            col[c] = !col[c];
        }

        for (int i = 0; i < m; i++) {
            if (row[i])
                oddRows += row[i];
        }

        for (int i = 0; i < n; i++) {
            if (col[i])
                oddCols += col[i];
        }

        return (oddRows * n) + (oddCols * m) - (2 * oddCols * oddRows);
    }
};