class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int cnt = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == '0')
                    continue;
                cnt++;
                queue<pair<int,int>> q;
                q.push({i,j});
                    grid[i][j] = '0';
                while (!q.empty()) {
                    int l= q.front().first;
                    int r= q.front().second;
                    
                    q.pop();
                    if (l + 1 < m && grid[l+ 1][r] == '1') {

                        q.push({l+1,r});
                        grid[l+ 1][r] = '0';
                       
                    }
                    if (r+ 1 < n && grid[l][r + 1] == '1') {

                        q.push({l,r+1});
                        grid[l][r + 1] = '0';
                    }
                    if (l - 1 >= 0 && grid[l - 1][r] == '1') {

                        q.push({l-1,r});
                        grid[l - 1][r] = '0';
                    }
                    if (r- 1 >= 0 && grid[l][r - 1] == '1') {

                        q.push({l,r-1});
                        grid[l][r - 1] = '0';
                    }
                }
            }
        }
        return cnt;
    }
};