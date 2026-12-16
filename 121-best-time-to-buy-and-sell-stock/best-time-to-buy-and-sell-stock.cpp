class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxProfit = 0;
        int i = 0;
        int j = 1;
        int n = prices.size();

        while (j < n) {
            if (prices[i] > prices[j]) {
                i=j;
                j++;
                continue;
            } else {
                int profit = prices[j] - prices[i];
                maxProfit = max(profit, maxProfit);
            }

            j++;
        }

        return maxProfit;
    }
};