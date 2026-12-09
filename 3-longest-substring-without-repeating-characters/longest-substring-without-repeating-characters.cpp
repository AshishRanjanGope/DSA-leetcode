class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n= s.size();
        int l=0;
        int r=0;
        unordered_map<char,int>mp;//to store the frequency 
        int maxLen=0;

        while (l<n && r<n){
            mp[s[r]]++;
            while(mp[s[r]]>1){

                mp[s[l]]--;
                l++;

            }
            maxLen= max(maxLen, r-l+1);
            r++;
        }
        return maxLen;
        
    }
};