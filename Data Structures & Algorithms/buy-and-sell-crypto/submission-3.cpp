class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();

        int bestBuy = prices[0];
        int maxi = 0;

        for(int i = 1; i < n; i++) {
            int profit = prices[i] - bestBuy;
            maxi = max(maxi, profit);
            bestBuy = min(bestBuy, prices[i]);
        }
        return maxi;
    }
};
