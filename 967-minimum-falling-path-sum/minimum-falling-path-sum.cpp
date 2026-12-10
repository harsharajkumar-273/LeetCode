class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
        vector<vector<int>> dp(n,vector<int>(n,INT_MAX));
        // The last row supplies every recursive base state.
        for (int col = 0; col < n; col++) {
            dp[n - 1][col] = matrix[n - 1][col];
        }
        for(int i = n-1;i>0;i--){
            for(int j = m-1;j>=0;j--){
                dp[i-1][j] = min(dp[i-1][j],dp[i][j]+matrix[i-1][j] );
                if(j-1>=0){
                    dp[i-1][j-1] = min(dp[i-1][j-1] , dp[i][j]+matrix[i-1][j-1]);
                }
                if(j+1<n){
                    dp[i-1][j+1] = min(dp[i-1][j+1],dp[i][j]+matrix[i-1][j+1]);
                }
            }
        }
        int answer = INT_MAX;
        for(int i =0;i<n;i++){
            answer = min(answer,dp[0][i]);
        }
        return answer;

    }
};