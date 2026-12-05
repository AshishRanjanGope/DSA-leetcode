class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n= nums.size();
        vector<int> leftpass(n,1);
        vector<int> rightpass(n,1);

        for(int i=1;i<n;i++){//left pass
            leftpass[i]=nums[i-1]* leftpass[i-1];
            rightpass[n-i-1]=nums[n-i]*rightpass[n-i];


        }
        vector<int> res;

        for (int i =0;i<n;i++){
            res.push_back(leftpass[i]*rightpass[i]);
        }
        return res;

        

    }
};