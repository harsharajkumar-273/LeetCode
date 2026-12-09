class Solution {
public:
    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();
        int m = triangle[n-1].size();
        vector<vector<int>> dp(n,vector<int>(n,INT_MAX)) ;
        dp[n-1] = triangle[n-1];
        int currentrow = n;
        for(int i = n-1;i>0;i--){
            for(int j = currentrow-1;j>=0;j--){

                if(i-1>=0 && j<currentrow-1){
                    dp[i-1][j] = min(dp[i-1][j], triangle[i-1][j]+dp[i][j]);
                }
                if(j<currentrow &&j-1>=0){
                    dp[i-1][j-1]= min(dp[i-1][j-1],dp[i][j]+triangle[i-1][j-1]);
                }
            }
            currentrow--;
        }
        return dp[0][0];
        
    }
};