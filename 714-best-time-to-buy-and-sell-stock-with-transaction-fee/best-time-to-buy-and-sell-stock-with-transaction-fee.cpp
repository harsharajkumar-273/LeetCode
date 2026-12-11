class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {
        int n = prices.size();
        vector<vector<int>> dp (n,vector<int>(2,0));
        int notholding = 0;
        int holding = -prices[0];
        for(int i =1;i<n;i++){
            notholding = max(notholding, holding+prices[i]-fee);
            holding = max(holding,notholding-prices[i]);
            int cnh = notholding;
            int ch = holding;
        }
        return notholding;
    }
};