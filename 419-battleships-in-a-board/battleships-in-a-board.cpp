class Solution {
public:
    void DFS(int i, int j, vector<vector<char>>& board, vector<vector<int>>& vis) {
        int m = board.size();
        int n = board[0].size();
        vis[i][j] = 1;

        if (i + 1 < m && board[i + 1][j] == 'X') {
            DFS(i + 1, j, board, vis);
        }
        if (j + 1 < n && board[i][j + 1] == 'X') {
            DFS(i, j + 1, board, vis);
        }
    }

    int countBattleships(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (vis[i][j] == 0 && board[i][j] == 'X') {
                    ans++;
                    DFS(i, j, board, vis);
                }
            }
        }
        return ans;
    }
};