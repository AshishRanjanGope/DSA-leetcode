class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n =nums.size();

        vector<int> ans;
        ans.push_back(nums[0]);
        for(int i=1;i<n;i++){
            if (ans.back()>=nums[i]){
                auto it = lower_bound(ans.begin(),ans.end(),nums[i]);
                int idx= it-ans.begin();
                ans[idx]=nums[i];
            }
            else{
                ans.push_back(nums[i]);
            }
        }
        return ans.size();
        
    }
};