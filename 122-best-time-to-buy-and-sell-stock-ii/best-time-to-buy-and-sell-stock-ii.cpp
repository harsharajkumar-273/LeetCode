class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int notHolding =0;
        int holding  = -prices[0];
        for(int i =1;i<prices.size();i++){
            int ch = max(notHolding-prices[i],holding);
            int cnh = max(holding+prices[i],notHolding);
            holding=ch;
            notHolding=cnh;
        }

        return notHolding;
    }
};