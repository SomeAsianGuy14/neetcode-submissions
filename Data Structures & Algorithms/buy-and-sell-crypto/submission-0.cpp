class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0;
        int high = prices[prices.size()-1];
        for(int i = prices.size()-2; i >= 0; i--) {
            if(prices[i] < high) {
                profit = max(profit, high-prices[i]);
            } else {
                high = max(high, prices[i]);
            }
        }
        return profit;
    }
};
