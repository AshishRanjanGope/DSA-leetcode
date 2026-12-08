class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);
        long long sum1 = 0;
        long long sum2 = sum;
        long long min_avg = LLONG_MAX;

        int idx = 0;

        for (int i = 0; i < n; i++) {
          sum1 = sum1 + nums[i];
          sum2 = sum2 - nums[i];

            

            long long avg = abs((sum1 / (i + 1)) -
                                (n - i - 1 == 0 ? 0 : (sum2 / (n - i - 1))));

            if (avg < min_avg) {
                idx = i;
                min_avg = avg;
            }
        }

        return idx;
    }
};