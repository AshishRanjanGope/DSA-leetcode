class Solution {
public:
    int n;
    vector<vector<int>>dp;
    bool solve(vector<int>& nums, int i, int sum) {
        if (i == n) {
            if (sum == 0)
                return true;
            else
                return false;
        }
        if (dp[i][sum]!=-1) return dp[i][sum];

        if (sum-nums[i]>=0){

        if (dp[i][sum]=solve(nums, i + 1, sum - nums[i]))
            return true;
        }

        return dp[i][sum]=solve(nums,i+1,sum);
    }
    bool canPartition(vector<int>& nums) {
        n = nums.size();
        int sum = accumulate(nums.begin(), nums.end(), 0);

        if (sum % 2)
            return false;

        int h_sum = sum / 2;
        dp.assign(n+1,vector<int>(h_sum+1,-1));

        return solve(nums, 0, h_sum);
    }
};