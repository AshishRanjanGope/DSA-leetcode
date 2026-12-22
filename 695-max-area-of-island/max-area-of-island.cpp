class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        int max_cnt = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (vis[i][j] == 1 || grid[i][j] == 0)
                    continue;

                queue<pair<int, int>> q;
                q.push({i, j});
                int dir[4][2] = {{1, 0}, {0, 1}, {-1, 0}, {0, -1}};

                vis[i][j] = 1;
                int cnt = 1;
                while (!q.empty()) {
                    auto [r, c] = q.front();
                    q.pop();
                    for (auto& [dr, dc] : dir) {
                        int row = r + dr;
                        int col = c + dc;
                        if (row >= 0 && col >= 0 && row < m && col < n &&
                            vis[row][col] == 0 && grid[row][col] == 1) {
                            vis[row][col] = 1;
                            q.push({row, col});
                            cnt++;
                        }
                    }
                }
                max_cnt = max(max_cnt, cnt);
            }
        }
        return max_cnt;
    }
};