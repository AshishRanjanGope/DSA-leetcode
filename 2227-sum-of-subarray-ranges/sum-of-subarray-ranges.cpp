class Solution {
public:
    vector<int> getNGL(vector<int>& nums) {
        int n = nums.size();
        stack<pair<int, int>> st;
        vector<int> ans(n, -1);

        for (int i = 0; i < n; i++) {
            while (!st.empty() && st.top().first <= nums[i]) {
                st.pop();
            }
            if (!st.empty()) {
                ans[i] = st.top().second;
            }

            st.push({nums[i], i});
        }
        return ans;
    }
    vector<int> getNGR(vector<int>& nums) {
        int n = nums.size();
        stack<pair<int, int>> st;
        vector<int> ans(n, n);

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && st.top().first < nums[i]) {
                st.pop();
            }
            if (!st.empty()) {
                ans[i] = st.top().second;
            }

            st.push({nums[i], i});
        }
        return ans;
    }
    vector<int> getNSL(vector<int>& nums) {
        int n = nums.size();
        stack<pair<int, int>> st;
        vector<int> ans(n, -1);

        for (int i = 0; i < n; i++) {
            while (!st.empty() && st.top().first >= nums[i]) {
                st.pop();
            }
            if (!st.empty()) {
                ans[i] = st.top().second;
            }

            st.push({nums[i], i});
        }
        return ans;
    }
    vector<int> getNSR(vector<int>& nums) {
        int n = nums.size();
        stack<pair<int, int>> st;
        vector<int> ans(n, -1);

        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && st.top().first > nums[i]) {
                st.pop();
            }
            if (!st.empty()) {
                ans[i] = st.top().second;
            }

            st.push({nums[i], i});
        }
        return ans;
    }
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<int> NGL = getNGL(nums);
        vector<int> NGR = getNGR(nums);
        vector<int> NSL = getNSL(nums);
        vector<int> NSR = getNSR(nums);

        long long max_num = 0;
        long long min_num = 0;

        for (int i = 0; i < n; i++) {
            long long m1 = i - NGL[i];
            long long m2 = NGR[i] - i;

            long long mi1 = NSL[i] == -1 ? i + 1 : i - NSL[i] ;
            long long mi2 = NSR[i] == -1 ? n - i : NSR[i] - i;
            max_num += 1LL * nums[i] * m1 * m2;
            min_num += 1LL * nums[i] * mi1 * mi2;
        }
        return max_num - min_num;
    }
};