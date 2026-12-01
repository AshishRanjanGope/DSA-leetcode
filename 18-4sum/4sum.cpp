class Solution {
public:
    using ll = long long;
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(), nums.end());

        for (int i = 0; i < n; i++) {
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            for (int j = i + 1; j < n; j++) {
                if (j > i + 1 && nums[j] == nums[j - 1]) continue;
                long long sum1 = (ll)nums[i] + (ll)nums[j];

                int l = j + 1;
                int r = n - 1;
                while (l < r) {
                    long long sum2 = (ll)target - (ll)nums[l] - (ll)nums[r];
                    if (sum1 < sum2) {
                        l++;
                    } else if (sum1 > sum2) {
                       r--;
                    } else {
                        ans.push_back({nums[i], nums[j], nums[l], nums[r]});

                        r--;
                        l++;
                        while (l < r && nums[l - 1] == nums[l]) {
                            l++;
                        }
                        while (l < r && nums[r + 1] == nums[r]) {
                            r--;
                        }
                    }
                    
                }
            }
        }
        return ans;
    }
};