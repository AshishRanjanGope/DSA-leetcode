class Solution {
public:
    int DFS(int i, int j, vector<vector<char>>& board,
            vector<vector<int>>& vis) {
        int m = board.size();
        int n = board[0].size();

        if (i < 0 || j < 0 || i >= m || j >= n || board[i][j] == '.') {

            return 1;
        }

        vis[i][j] = 1;
        int ans1 = 0;
        int ans2 = 0;
        if (i + 1 < m && board[i + 1][j] != '.') {

            ans1 = DFS(i + 1, j, board, vis);
        }
        if (j + 1 < n && board[i][j + 1] != '.') {

            ans2 = DFS(i, j + 1, board, vis);
        }

        if (ans1 + ans2 == 0 || ans1 + ans2 == 1) {
            return 1;
        } else
            return 2;
    }
    int countBattleships(vector<vector<char>>& board) {
        int m = board.size();
        int n = board[0].size();

        vector<vector<int>> vis(m, vector<int>(n, 0));

        int ans = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (vis[i][j] == 1 || board[i][j] == '.')
                    continue;
                ans += DFS(i, j, board, vis);
            }
        }
        return ans;
    }
};