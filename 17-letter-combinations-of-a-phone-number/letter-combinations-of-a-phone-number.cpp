class Solution {
public:
    unordered_map<char, string> mp;
    void DFS(string& digits, string curr, vector<string>& ans, int idx) {
        if (idx == digits.size()) {
            ans.push_back(curr);
            return;
        }
       
            string s = mp[digits[idx]];
            for (int j = 0; j < s.size(); j++) {
                curr.push_back(s[j]);
                DFS(digits, curr, ans, idx + 1);
                curr.pop_back();
            }
        
    }
    vector<string> letterCombinations(string digits) {

        char ch = 'a';

        for (int i = 2; i <= 9; i++) {
            int x;
            if (i == 7 || i == 9) {
                x = 4;
            } else
                x = 3;
            string temp;

            while (x--) {
                temp += ch;

                ch++;
            }
            mp[i + '0'] = temp;
        }

        string curr;
        vector<string> ans;

        DFS(digits, curr, ans, 0);

        return ans;
    }
};