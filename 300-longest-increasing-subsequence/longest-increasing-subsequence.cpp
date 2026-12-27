class Solution {
public:
    vector<vector<int>> dp;

    int lengthOfLIS(vector<int>& nums) {

        int n = nums.size();
        dp.assign(n+1, vector<int>(n + 1, 0));

        for (int i = n - 1; i >= 0; i--) {
            for (int prev = i - 1; prev >= -1; prev--) {

                int take = 0;
                if (prev == -1 || nums[i] > nums[prev]) {

                    take = 1 + dp[i + 1][i + 1];
                }
                int not_take = dp[i + 1][prev + 1];
                dp[i][prev + 1] = max(take, not_take);
            }
        }

        return dp[0][0];
    }
};