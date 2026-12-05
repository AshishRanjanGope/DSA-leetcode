class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) 
    {
        int n= nums.size();
        unordered_map<int,int>mp; // num, idx;

        for( int i=0; i<n;i++){
            int toFind = target - nums[i];

            auto it = mp.find(toFind);
            if (it!= mp.end()){
                return {i, it->second};
            }
            mp[nums[i]]=i;
        }
        return {-1,-1};
        
    }
};