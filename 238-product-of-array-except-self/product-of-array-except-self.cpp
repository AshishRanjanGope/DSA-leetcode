class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        int leftprev=1;
        int rightprev=1;
        vector<int> res(n,1);
      

      for(int i=1;i<n;i++){
         leftprev*=nums[i-1];
        res[i]=res[i]*leftprev;

      }
      for(int i=n-2;i>=0;i--){
        rightprev*=nums[i+1];

        
        res[i]=res[i]*rightprev;

      }
      return res;
    }
};