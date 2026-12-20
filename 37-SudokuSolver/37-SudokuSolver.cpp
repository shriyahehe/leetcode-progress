// Last updated: 12/20/2026, 7:53:56 PM

class Solution {
public:

    bool isValid(vector<vector<char>>& board,
                 int row, int col, char num) {

        // Check row and column
        for (int i = 0; i < 9; i++) {

            if (board[row][i] == num)
                return false;

            if (board[i][col] == num)
                return false;
        }

        // Check 3x3 box
        int startRow = (row / 3) * 3;
        int startCol = (col / 3) * 3;

        for (int i = startRow; i < startRow + 3; i++) {
            for (int j = startCol; j < startCol + 3; j++) {

                if (board[i][j] == num)
                    return false;
            }
        }

        return true;
    }

    bool solve(vector<vector<char>>& board) {

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {

                // Find an empty cell
                if (board[i][j] == '.') {

                    // Try digits 1 to 9
                    for (char num = '1'; num <= '9'; num++) {

                        if (isValid(board, i, j, num)) {

                            // Place the digit
                            board[i][j] = num;

                            // Recursively solve
                            if (solve(board))
                                return true;

                            // Backtrack
                            board[i][j] = '.';
                        }
                    }

                    // No digit works
                    return false;
                }
            }
        }

        // All cells are filled
        return true;
    }

    void solveSudoku(vector<vector<char>>& board) {

        solve(board);
    }
};
