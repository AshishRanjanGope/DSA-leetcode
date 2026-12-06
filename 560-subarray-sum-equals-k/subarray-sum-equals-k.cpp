class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        unordered_map<int,int>freq;//int , freq
        
        freq[0]=1;

        int pref=0;
        int cnt=0;

        for(auto &num:nums){
            pref+=num;
            auto it = freq.find(pref-k);

            if ( it!=freq.end()){
                cnt+=it->second;
               
            }



            freq[pref]++;
        }

        return cnt;

        
    }
};