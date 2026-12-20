class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans=0;

        int n= nums.size();
        for( int i=0;i<n;i++){
            int max_num =nums[i];
            int min_num= nums[i];
            for( int j=i;j<n;j++){
                min_num=min(min_num,nums[j]);
                max_num=max(max_num,nums[j]);

                ans+=max_num-min_num;


            }
        }
        return ans;
        
    }
};