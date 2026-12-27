class Solution {
public:
    int maxEnvelopes(vector<vector<int>>& env) { 

        //sort by first ele
        sort(env.begin(),env.end(),[](vector<int>&a , vector<int>&b){

            if (a[0] == b[0]) return a[1] > b[1];//improvement: This is to ensure equal width env  ->elimates on LIS

            return a[0]<b[0];

        });

        //use Bin search -> find LIS

        vector<int> ans;
        ans.push_back(env[0][1]);

        for ( int i =1;i<env.size();i++){
            if (ans.back()>=env[i][1]){
                auto it = lower_bound(ans.begin(), ans.end(),env[i][1]);
                int idx= it - ans.begin();
                ans[idx]=env[i][1];// This does not means ans contains LIS , but contains LIS length
            }
            else{
                ans.push_back(env[i][1]);
            }
        }

        return ans.size();
        
    }
};