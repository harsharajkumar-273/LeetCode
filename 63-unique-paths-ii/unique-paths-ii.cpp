class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int n = obstacleGrid.size();
        int m = obstacleGrid[0].size();
        vector<int> dp(m, 0);
        if (obstacleGrid[n - 1][m - 1] != 1)
            dp[m - 1] = 1;
        for (int i = n - 1; i >= 0; i--) {
            for (int j = m - 1; j >= 0; j--) {
                if (obstacleGrid[i][j] == 1) {
                    dp[j] = 0;
                    continue;
                }
                if (j + 1 < m) {
                    dp[j] =
                        min((long long)INT_MAX, (long long)dp[j] + dp[j + 1]);
                }
            }
        }
        return dp[0];
    }
};