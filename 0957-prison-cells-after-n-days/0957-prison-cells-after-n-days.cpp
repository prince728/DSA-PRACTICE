class Solution {
public:
    vector<int> prisonAfterNDays(vector<int>& cells, int n) {
        vector<int> ans(cells.size(), 0);
        for (int j = 1; j < cells.size() - 1; j++) {
            if (cells[j - 1] == cells[j + 1])
                ans[j] = 1;
        }
        cells = ans;
        n = (n - 1) % 14; 
        for (int i = 0; i < n; i++) {
            vector<int> ans(cells.size(), 0);
            for (int j = 1; j < cells.size() - 1; j++) {
                if (cells[j - 1] == cells[j + 1])
                    ans[j] = 1;
            }
            cells = ans;
        }

        return cells;
    }
};