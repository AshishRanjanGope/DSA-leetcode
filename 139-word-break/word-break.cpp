class Solution {
public:
    vector<int> dp;

    bool matchString(string s, vector<string>& wordDict, int idx){
        int n=s.size();
     

        if (idx==n)return true;

        if (dp[idx]!=-1) return dp[idx];


        

    

        for(string word:wordDict){
          if (n>=word.size() && s.compare(idx,word.size(),word)==0){
            if (matchString(s,wordDict, idx+word.size())){
                return dp[idx]=1;
            }
          }
        }


        return dp[idx]=0;



    }
    bool wordBreak(string s, vector<string>& wordDict) {


        dp.assign(s.size(),-1);

        return matchString(s,wordDict,0);
        
    }
};