class Solution {
public:
    void solveSudoku(vector<vector<char>>& board) {
        vector<vector<bool>> rows(9, vector<bool>(9, false));
        vector<vector<bool>> column(9, vector<bool>(9, false));
        vector<vector<bool>> box(9, vector<bool>(9, false));

        // arrays initialised with false value
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] != '.') {
                    int d = board[i][j] - '1';
                    int b = (i / 3) * 3 + (j / 3);
                    rows[i][d] = true;
                    column[j][d] = true;
                    box[b][d] = true;
                }
            }
        }

        solve(board, 0, 0, rows, column, box);
    }

private:
    bool solve(vector<vector<char>>& board, int i, int j,
               vector<vector<bool>>& rows, vector<vector<bool>>& column,
               vector<vector<bool>>& box) {
        if (i == 9) return true; // all rows filled
        if (j == 9) return solve(board, i + 1, 0, rows, column, box); // next row
        if (board[i][j] != '.') return solve(board, i, j + 1, rows, column, box); // skip preset cell

        int b = (i / 3) * 3 + (j / 3);
        for (char ch = '1'; ch <= '9'; ch++) {
            int d = ch - '1';
            if (!rows[i][d] && !column[j][d] && !box[b][d]) {
                board[i][j] = ch;
                rows[i][d] = column[j][d] = box[b][d] = true;

                if (solve(board, i, j + 1, rows, column, box)) return true;

                // Backtrack if this choice didn't lead to a solution
                board[i][j] = '.';
                rows[i][d] = column[j][d] = box[b][d] = false;
            }
        }

        return false;
    }
};