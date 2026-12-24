
class Solution {
public:
    vector<vector<string>> ans;
    vector<string> board;

    bool cols[10] = {};
    bool diag1[20] = {};
    bool diag2[20] = {};

    void solve(int row, int n) {
        if (row == n) {
            ans.push_back(board);
            return;
        }

        for (int col = 0; col < n; col++) {

            if (cols[col] ||
                diag1[row - col + n - 1] ||
                diag2[row + col]) {
                continue;
            }

            // Place queen
            board[row][col] = 'Q';

            cols[col] = true;
            diag1[row - col + n - 1] = true;
            diag2[row + col] = true;

            solve(row + 1, n);

            // Backtrack
            board[row][col] = '.';

            cols[col] = false;
            diag1[row - col + n - 1] = false;
            diag2[row + col] = false;
        }
    }

    vector<vector<string>> solveNQueens(int n) {
        board = vector<string>(n, string(n, '.'));

        solve(0, n);

        return ans;
    }
};
