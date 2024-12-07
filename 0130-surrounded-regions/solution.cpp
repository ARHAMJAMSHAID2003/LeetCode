class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int m = board.size(), n = board[0].size();
        
        // Step 1: DFS from border 'O's to mark connected 'O's
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if ((i == 0 || i == m - 1 || j == 0 || j == n - 1) && board[i][j] == 'O') {
                    dfs(board, i, j);
                }
            }
        }
        
        // Step 2: Flip all surrounded 'O's to 'X' and restore safe 'O's to 'O'
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i][j] == 'O') {
                    board[i][j] = 'X'; // Flip surrounded 'O' to 'X'
                }
                if (board[i][j] == 'S') {
                    board[i][j] = 'O'; // Restore safe 'O' cells to 'O'
                }
            }
        }
    }

    // DFS to mark connected 'O's from the borders as safe ('S')
    void dfs(vector<vector<char>>& board, int i, int j) {
        int m = board.size(), n = board[0].size();
        
        // Boundary checks and make sure it's an 'O' (not visited before)
        if (i < 0 || i >= m || j < 0 || j >= n || board[i][j] != 'O') {
            return;
        }
        
        // Mark this 'O' as safe ('S')
        board[i][j] = 'S';
        
        // Recursively visit the 4 directions
        dfs(board, i + 1, j); // down
        dfs(board, i - 1, j); // up
        dfs(board, i, j + 1); // right
        dfs(board, i, j - 1); // left
    }
};

