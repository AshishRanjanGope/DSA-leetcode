class Solution {
public:
    string reverseWords(string s) {
        int n = s.size();
        int i = n - 1;
        int j = n - 1;
        string ans;

        while (i >= 0 && j >= 0) {
            while (i >= 0 && s[i] == ' ') {
                i--;
                j--;
            }
            if (i<0){
                break;
            }

            if (i - 1 == -1 || s[i-1] == ' ') {
                ans += s.substr(i, j - i + 1);
                ans += ' ';
                j = i - 1;
            }

            i--;
        }
        ans.pop_back();
        return ans;
    }
};