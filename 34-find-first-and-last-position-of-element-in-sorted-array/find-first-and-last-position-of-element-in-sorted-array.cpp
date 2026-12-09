class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int n= nums.size();
        if (n==0) return {-1,-1};
        auto x= lower_bound(nums.begin(),nums.end(),target);// return iterator
        auto y= upper_bound(nums.begin(),nums.end(),target);
        int a= x-nums.begin();
        int b= y-nums.begin()-1;

        if (a<n && b<n && nums[a]==target && nums[b]== target)
         return {a,b};
        else return{-1,-1};


    }
};