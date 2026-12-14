class Solution {
public:
    int removeDuplicates(vector<int>& nums) { // using stl
        int n= nums.size();
        if (n==1) return n;

        int idx1=1;
        int idx2=1;

        while(idx1<n && idx2<n){
            if (nums[idx1-1]>=nums[idx1]){
                while (idx2<n && nums[idx1-1]>=nums[idx2]){
                    idx2++;
                }
                if(idx2==n) break;
                nums[idx1]=nums[idx2];
            }
            idx1++;
            
        }

        return idx1;

       
        
    }
};