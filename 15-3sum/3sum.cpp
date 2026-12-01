class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n = nums.size();
        set<vector<int>> st;
        unordered_map<int, int> mp;

        for (int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        for (int i = 0; i < n - 2; i++) {
            for (int j = i + 1; j < n - 1; j++) {
                if(i>0 && nums[i]==nums[i-1]) continue;
                int target = -(nums[i] + nums[j]);

                if (mp.find(target) != mp.end()) {
                    int k = mp[target];
                    if (k != i && k != j) {
                        vector<int> temp = {nums[i], nums[j], target};
                        sort(temp.begin(), temp.end()); 
                        st.insert(temp);
                    }
                }
            }
        }

        vector<vector<int>> ans(st.begin(), st.end());
        return ans;
    }
};