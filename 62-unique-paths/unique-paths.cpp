class Solution {
public:
    vector<vector<int>> dp;
    int solve ( int m ,int n, int i, int j){

        if(i==m-1 && j==n-1){
            return 1;
        }

        if (dp[i][j]!=-1) return dp[i][j];


        int down=0;
        int right =0;

        if (i+1<m && j<n){
            down =solve(m,n,i+1,j);
            
        }
        if(j+1<n&& i<m){
            right= solve(m,n,i,j+1);

        }

        return dp[i][j]=down +right;


        
    }
    int uniquePaths(int m, int n) {
        dp.assign(m+1,vector<int>(n+1,0));
        dp[m][n-1]=1;
        

        for (int i=m-1;i>=0;i--){
            for( int j=n-1;j>=0;j--){
                dp[i][j]= dp[i+1][j]+dp[i][j+1];

            }
        }

        return dp[0][0];
        
    }
};