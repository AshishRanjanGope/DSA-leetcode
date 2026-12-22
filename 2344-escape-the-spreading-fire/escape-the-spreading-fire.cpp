/* Approach : Binary Search + BFS
1. First update fire time of each cell using BFS
2. Peform binary search over time (0 to r*c) to find ans
3. Corner cases : 
    a) for destination cell, fire and person can reach at same time
       for other cells person need to reach atleast 1 unit time before fire
    b) if ans is greater than r*c it means fire will never reach us and 
       we can wait for infinite time, so return 1e9 in that case
Time : O(row * col * log(row * col))
Space : O(row * col)
*/
class Solution {
public:
    // directions - L R U D
    int dx[4] = {0, 0, -1, 1 };
    int dy[4] = {-1, 1, 0, 0};

    // function to check if we can wait t time and still reach destination safely
    bool isPossible(int t, vector<vector<int>>& fireTime) {
        int m = fireTime.size();
        int n = fireTime[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n, false)); 
        queue<pair<int, int>> q;
        int currTime = t;       // wait time
        // if fire reaches us before we start moving
        if (fireTime[0][0] <= currTime)
            return false;

        // Perform BFS from 0th cell
        q.push({0, 0});
        visited[0][0] = true;
        while(!q.empty()){
            currTime++;
            int size = q.size();
            for(int i=0; i<size; i++){
                // pop front
                int x = q.front().first;
                int y = q.front().second;
                q.pop();
                // check all 4 neighbours
                for(int j=0; j<4; j++){
                    int nx = x + dx[j];
                    int ny = y + dy[j];
                    // boundary , wall and visited check
                    if(nx<0 || ny<0 || nx>=m || ny>=n || (fireTime[nx][ny] == -1) || visited[nx][ny])
                        continue;
                    // destination cell
                    if(nx == m-1 && ny == n-1 && currTime <= fireTime[m-1][n-1])
                        return true; 
                    // if we can move to this neighbour before fire reaches it
                    if(currTime < fireTime[nx][ny]){
                        visited[nx][ny] = true;
                        q.push({nx, ny});
                    }
                }
            }
        }
        return false;           // can not reach destination
    }

    // function to update time when fire reach at each cell
    void updateFireTime(vector<vector<int>>& grid, vector<vector<int>>& fireTime){
        int m = fireTime.size();
        int n = fireTime[0].size();
        vector<vector<bool>> visited(m, vector<bool>(n, false)); 
        queue<pair<int, int>> q;
        int currTime = 0;

        // push all fire cells to queue
        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                if(grid[i][j] == 1){    // fire
                    visited[i][j] = true;
                    fireTime[i][j] = currTime;
                    q.push({i, j});
                }
                else if(grid[i][j] == 2)    // wall
                    fireTime[i][j] = -1;    
            }
        }

        // Perform BFS to update each cell fire time
        while(!q.empty()){
            currTime++;
            int size = q.size();
            for(int i=0; i<size; i++){
                // pop front
                int x = q.front().first;
                int y = q.front().second;
                q.pop();
                // check all 4 neighbours
                for(int j=0; j<4; j++){
                    int nx = x + dx[j];
                    int ny = y + dy[j];
                    // boundary , wall and visited check
                    if(nx<0 || ny<0 || nx>=m || ny>=n || (fireTime[nx][ny] == -1) || visited[nx][ny])
                        continue;
                    fireTime[nx][ny] = currTime;    // update time
                    visited[nx][ny] = true;         // mark visited                
                    q.push({nx, ny});               // Add to queue
                }
            }
        }
    }

    int maximumMinutes(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> fireTime(m, vector<int>(n, INT_MAX));

        // update fire time of each cell
        updateFireTime(grid, fireTime);

        // Perform Binary search on time, min = 0 and max = no of cells( row*col) + 1 
        int ans = -1;            // destination not reachable
        int left = 0;
        int right = m * n + 1;   // +1 for 1e9 corner case
        while (left <= right) {
            int mid = left + (right - left) / 2;
            if (isPossible(mid, fireTime)) {   // can reach destination after waiting for mid unit time
                left = mid + 1 ;             
                ans = mid; 
            } else {
                right = mid - 1 ; 
            }
        }
        return ans == m * n + 1 ? 1e9 : ans;
    }
};