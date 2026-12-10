class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {

        unordered_map<int, int> mp; // val, idx
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            mp[nums[i]] = i;
        }

        int m = operations.size();

        for (int i = 0; i < m; i++) {
            int old_val = operations[i][0];
            int new_val = operations[i][1];

            int idx= mp[old_val];
            nums[idx]=new_val;
            mp.erase(old_val);
            mp.insert({new_val,idx});

            
        }

       

        return nums;
    }
};