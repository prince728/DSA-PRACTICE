class Solution {
public:
    string tictactoe(vector<vector<int>>& moves) {
        if(moves.size()<5) return "Pending";
        vector<vector<char>> matrix(3, vector<char>(3, ' '));
        bool isX = 1;

        for (int i = 0; i < moves.size(); i++) {
            int x = moves[i][0];
            int y = moves[i][1];
            if (isX)
                matrix[x][y] = 'X';
            else
                matrix[x][y] = 'O';
            isX = !isX;
        }

        for (int i = 0; i < 3; i++) {
            if (matrix[i][0]!=' '&&(matrix[i][0] == matrix[i][1] && matrix[i][1] == matrix[i][2]))
                return matrix[i][0]=='X'?"A":"B";
        }
        for (int j = 0; j < 3; j++) {
            if (matrix[0][j]!=' '&& (matrix[0][j] == matrix[1][j] && matrix[2][j] == matrix[1][j]))
                return matrix[0][j]=='X'?"A":"B";
        }
        if (matrix[1][1]!=' '&&((matrix[0][0] == matrix[1][1] && matrix[1][1] == matrix[2][2]) ||
            (matrix[0][2] == matrix[1][1] && matrix[1][1] == matrix[2][0])))
            return matrix[1][1]=='X'?"A":"B";

        if (moves.size() == 9)
            return "Draw";
        return "Pending";
    }
};