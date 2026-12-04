class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;

        for (string& s : strs) {
            int freq[26] = {0};
            for (char& ch : s) {
                freq[ch - 'a']++;
            }

            string key = "";

            // genr key

            for (int i = 0; i < 26; i++) {
                key += '#'; // this is too much important as there can be single digit or double digit freq value
                key += to_string(freq[i]);
            }
            mp[key].push_back(s);
        }

        vector<vector<string>> res;
        for (auto& [key, group] : mp) {
            res.push_back(move(group)); // we can also write only (group) , it
                                        // takes O(N.K)complexity
        }
        return res;
    }
};