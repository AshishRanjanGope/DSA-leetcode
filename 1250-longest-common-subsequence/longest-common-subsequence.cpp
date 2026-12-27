class Solution {
public:
    vector<vector<int>> dp;
    int solve(string& text1, string& text2, int i , int j){
        int m=text1.size();
        int n=text2.size();
        if(i==m || j==n){
            return 0;
        }

        if (dp[i][j]!=-1) return dp[i][j];

        int take =0;
        int n_take1=0;
        int n_take2=0;
        if (text1[i]==text2[j]){
            take= 1+solve(text1,text2, i+1,j+1);
        }
        else{

         n_take1= solve(text1,text2,i+1,j);
         n_take2= solve(text1,text2,i,j+1);
        }

        return dp[i][j]=max({take, n_take1,n_take2});
    }
    int longestCommonSubsequence(string text1, string text2) {
         int m=text1.size();
        int n=text2.size();
        dp.assign(m+1,vector<int>(n+1,-1));
        
        
        return solve(text1, text2, 0,0);
        
        
    }
};