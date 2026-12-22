class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int, int>> q;
        int cnt = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 2)
                    q.push({i, j}); // pushing multi- source
            }
        }

        while (!q.empty()) {
            int sz = q.size();

            for (int i = 0; i < sz; i++) {
                auto [l, r] = q.front();
                q.pop();
                if (l+1 < m && grid[l + 1][r] == 1) {
                    grid[l + 1][r] = 2;
                    q.push({l + 1, r});
                }
                if (r+1 < n && grid[l][r + 1] == 1) {
                    grid[l][r + 1] = 2;
                    q.push({l, r + 1});
                }
                if (l-1 >=0 && grid[l - 1][r] == 1) {
                    grid[l - 1][r] = 2;
                    q.push({l - 1, r});
                }
                if (r-1 >=0 && grid[l][r - 1] == 1) {
                    grid[l][r - 1] = 2;
                    q.push({l, r - 1});
                }
            }
            cnt++;
        }

        int fresh_oranges = 0;

        for (const auto& row : grid) {
            fresh_oranges += count(row.begin(), row.end(), 1);
        }
        if (fresh_oranges > 0) {
            return -1;
        } else
            return cnt == 0 ? 0 : cnt - 1;
    }
};