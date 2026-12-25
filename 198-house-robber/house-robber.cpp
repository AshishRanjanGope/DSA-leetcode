class Solution {
private:
    int n;
    vector<int> dp;

public:
    // int money(vector<int>& nums, int i) {
    //     if (i == n - 1) {
    //         return nums[n - 1];
    //     } else if (i >= n) {
    //         return 0;
    //     }
    //     if (dp[i] != -1)
    //         return dp[i];
    //     int take = nums[i] + money(nums, i + 2);
    //     int not_take = money(nums, i + 1);

    //     return dp[i] = max(take, not_take);
    // }

    int rob(vector<int>& nums) {

        n = nums.size();
        dp.assign(n + 1, 0);
        if (n == 1) {
            return nums[0];
        }

        dp[0]=nums[0];
        dp[1]=max(nums[0],nums[1]);

        for(int i=2;i<n;i++){
            dp[i]=max(nums[i]+dp[i-2],dp[i-1]);

        }

        return dp[n-1];
    }
};