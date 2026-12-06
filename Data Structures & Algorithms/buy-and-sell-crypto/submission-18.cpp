class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l = 0, profit = 0;
        for (int r = 0; r < prices.size(); r++) {
            int prof = prices[r] - prices[l];
            if (prof > 0) {
                profit = max(prof, profit);
            } else {
                l = r;
            }
        }
        return profit;
    }
};
