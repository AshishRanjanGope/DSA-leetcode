class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n= nums.size();
        
        long long abs_large_ele= 0;
        long long abs_sec_large= 0;

        for ( int i =0;i<n;i++){

            if (abs(abs_large_ele)<=abs(nums[i])){
               abs_sec_large   =abs_large_ele;
                abs_large_ele= nums[i];
                continue;

            }

            if (abs(abs_sec_large)<abs(nums[i])){
                abs_sec_large= nums[i];
            }

        }
        if (abs_sec_large== INT_MIN){
            return 0;
        }
        if (1LL*abs_sec_large*abs_large_ele<0){
            return 1LL*abs_sec_large*abs_large_ele*1e5*(-1);

        }
        else{
            return 1LL*abs_sec_large*abs_large_ele*1e5;

        }
    }
};