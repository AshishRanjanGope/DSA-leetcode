class Solution {
public:
    using ll = long long;
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();

        ll sum = accumulate (nums.begin(),nums.end(),0LL);
        ll leftSum=0;
        ll rightSum=sum;

        for(int i=0;i<n;i++){
            if (i==0){
                leftSum=0;

            }else{

             leftSum+=nums[i-1];
            }

            rightSum-=nums[i];

             if (rightSum== leftSum){
                return i;
             }
            


        }
        return -1;
        
        
    }
};