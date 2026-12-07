class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_price = prices[0];
        int max_profit = 0;

        for(int i = 1; i<prices.size(); i++){
            int profit = prices[i] - min_price;

            max_profit = std::max(profit, max_profit);
            min_price = std::min(min_price, prices[i]);
        }
        return max_profit;

    }
};
