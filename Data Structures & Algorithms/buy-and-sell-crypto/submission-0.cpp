class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        pair<int, int> lowestPrice = {1e6, -1};

        int profit = 0;
        for(int i = 0; i<n; i++) {
            int dayProfit = prices[i] - lowestPrice.first;
            if(dayProfit > profit) {
                profit = dayProfit;
            }

            if(lowestPrice.first > prices[i]) {
                lowestPrice = {prices[i], i};
            }
        }

        return profit;
    }
};
