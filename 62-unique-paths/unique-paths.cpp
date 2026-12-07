class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> memo(m, vector<int>(n, 0));
        memo[m-1][n-1] =1 ;
        for(int i =m-1;i>=0;i--){
            for(int j = n-1;j>=0;j--){
                if(i== m-1 && j ==n-1) continue;
                if (j+1<n){
                    memo[i][j] +=memo[i][j+1];
                }
                if (i+1<m){
                    memo[i][j] += memo[i+1][j];
                }
                
            }
        }
        return memo[0][0];
    }
};