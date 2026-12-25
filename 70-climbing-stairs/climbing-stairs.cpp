class Solution {
public:
    vector<int> dp;
    // int find(int n, int sum) {
    //     if (n == sum) {
    //         return 1;
    //     } else if (sum > n)
    //         return 0;
    //     if (dp[sum]!=-1)return dp[sum];
    //     int ones = find(n, sum + 1);
    //     int two = find(n, sum + 2);

    //     return dp[sum]=ones + two;
    // }
    int climbStairs(int n) {
        dp.resize(n +1, 0);
        if (n < 4)
            return n;

        dp[1]=1;
        dp[2]=2;
        for (int i =3;i<=n;i++){
            dp[i]=dp[i-1]+dp[i-2];

        }

        return dp[n];

        
    }
};