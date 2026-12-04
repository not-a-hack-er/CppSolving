class Solution {
public:
    bool row[9][9] = {0};
    bool col[9][9] = {0};
    bool box[9][9] = {0};

    bool solve(vector<vector<char>>& board) {

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {

                if (board[i][j] == '.') {

                    int b = (i / 3) * 3 + (j / 3);

                    for (char ch = '1'; ch <= '9'; ch++) {

                        int d = ch - '1';

                        if (!row[i][d] && !col[j][d] && !box[b][d]) {

                            board[i][j] = ch;

                            row[i][d] = true;
                            col[j][d] = true;
                            box[b][d] = true;

                            if (solve(board))
                                return true;

                            // Backtracking
                            board[i][j] = '.';

                            row[i][d] = false;
                            col[j][d] = false;
                            box[b][d] = false;
                        }
                    }

                    return false;
                }
            }
        }

        return true;
    }

    void solveSudoku(vector<vector<char>>& board) {

        memset(row, false, sizeof(row));
        memset(col, false, sizeof(col));
        memset(box, false, sizeof(box));

        // Initialize already filled cells
        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {

                if (board[i][j] == '.')
                    continue;

                int d = board[i][j] - '1';
                int b = (i / 3) * 3 + (j / 3);

                row[i][d] = true;
                col[j][d] = true;
                box[b][d] = true;
            }
        }

        solve(board);
    }
};