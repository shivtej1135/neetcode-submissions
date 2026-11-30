class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit = 0;
        int buyingPrice = INT_MAX;
        for(int i = 0;i<prices.size();i++){
            buyingPrice = min(buyingPrice,prices[i]);
            int currProfit =  prices[i] - buyingPrice;
            maxProfit = max(maxProfit,currProfit);
        }
        return maxProfit;
    }
};
