class Solution {
private:
    int n;
    vector<int> dp;

public:
    int money(vector<int>& nums, int i) {
        if (i == n - 1) {
            return nums[n - 1];
        } else if (i >= n) {
            return 0;
        }
        if (dp[i] != -1)
            return dp[i];
        int take = nums[i] + money(nums, i + 2);
        int not_take = money(nums, i + 1);

        return dp[i] = max(take, not_take);
    }

    int rob(vector<int>& nums) {

        n = nums.size();
        dp.assign(n + 1, -1);
        if (n == 1) {
            nums[0];
        }

        return money(nums, 0);
    }
};