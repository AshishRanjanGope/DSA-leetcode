class Solution {
public:
    string reverseWords(string s) {
        int n = s.size();

        vector<string> words;
        string ss;

        for (int i = 0; i < n; i++) {

            while (i < n && s[i] == ' ') {
                i++;
            }
            if(i>=n){
                break;
            }
            ss += s[i];
            if (i + 1 == n || s[i + 1] == ' ') {
                words.push_back(ss);
                ss.clear();
            }
        }
        string ans;

        for (int i =words.size()-1;i>=0;i--) {
            ans += words[i];
            ans += ' ';
        }
        ans.pop_back();

        return ans;
    }
};