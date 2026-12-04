class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        if (strs.size() == 0){
            return {};
        }
        vector<vector<string>> res;
       vector<pair<string, int>> st(strs.size());// sstr /idx

            for (int i = 0; i < strs.size(); i++) {
            st[i].first = strs[i];
            st[i].second = i;
        }

        for (int i = 0; i < st.size(); i++) {
            sort(st[i].first.begin(), st[i].first.end());
        }

        sort(st.begin(), st.end(),[](auto a , auto b){
            return a.first<b.first;

        });

        vector<string> ans;

        for (int i = 0; i < st.size() - 1; i++) {
            ans.push_back(strs[st[i].second]);
            if (st[i].first != st[i + 1].first) {
                res.push_back(ans);

                ans.clear();
            }
        }
        ans.push_back(strs[st.back().second]);
res.push_back(ans);

        return res;
    }
};