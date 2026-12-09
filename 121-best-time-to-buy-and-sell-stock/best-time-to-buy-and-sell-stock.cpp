class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int r = 0;
        int l = 0;
        int maxProf = 0;
        while (l < n && r < n) {
            if (prices[r] < prices[l]) {
                l = r;

            } else {
                maxProf = max(maxProf, prices[r] - prices[l]);
            }
            r++;
        }
        return maxProf;
    }
};