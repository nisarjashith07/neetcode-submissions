class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int maxProfit = 0;
        int left = 0;
        for (int right = 1; right < n; right++) {
            if (prices[left] < prices[right]) {
                maxProfit = max(maxProfit, prices[right] - prices[left]);
            } 
            else {
                left = right;
            }

        }
        return maxProfit;
    }
};
