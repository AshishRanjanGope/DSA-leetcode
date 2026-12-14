class Solution {
public:
    int removeDuplicates(vector<int>& nums) { // using stl
        nums.erase(unique(nums.begin(),nums.end()), nums.end());

        return nums.size();
       
        
    }
};