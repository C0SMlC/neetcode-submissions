class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int buyAt = prices[0];
        int maxProfit = 0;

        int i = 1;

        while(i < prices.size()){
            int currentProfit = prices[i] - buyAt;
            maxProfit = max(maxProfit, currentProfit);

            buyAt = min(buyAt, prices[i]);
            i++;
        }

        return maxProfit;
    }
};
