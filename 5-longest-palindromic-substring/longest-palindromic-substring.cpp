class Solution {
public:
    void findVal(string& s, int l, int r, int &start, int &maxLen) {
        // to find starting point and the maximum length of the longest
        // palindrome

        while (l >= 0 && r < s.size() && s[l] == s[r]) {


           if (r-l+1>maxLen){

            start = l;
            maxLen = r-l+1;
           }

            l--;
            r++;
        }
    }
    string longestPalindrome(string s) {

        int n = s.size();
        int start = 0;
        int maxLen = 1;

        for (int i = 0; i < n; i++) {

            findVal(s, i, i, start, maxLen);     // for odd pali
            findVal(s, i, i + 1, start, maxLen); // for even pali
        }

        return s.substr(start, maxLen);
    }
};