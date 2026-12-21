class Solution {
public:
    void DFS(int i, int j,
             vector<vector<char>>&grid) { // we don't Required visited array: as the grid acts as
                         // the visited array when 0 is put.
        int m = grid.size();
        int n = grid[0].size();

        // BASE
        if (i<0 || j<0 || i >= m || j >= n || grid[i][j] == '0') {
            return;
        }

        // visited
        grid[i][j] ='0';

        DFS(i + 1, j, grid);
        DFS(i, j + 1, grid);
        DFS(i - 1, j, grid);
        DFS(i, j - 1, grid);
    }
    int numIslands(vector<vector<char>>& grid) {
        int cnt = 0;
        int m = grid.size();
        int n = grid[0].size();

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == '0')
                    continue;
                DFS(i, j, grid);
                cnt++;
            }
        }
        return cnt;
    }
};