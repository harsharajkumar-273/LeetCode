class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int minimum = INT_MAX;

        vector<vector<int>> memo(n, vector<int>(n, INT_MAX));

        for (int j = 0; j < n; j++) {
            minimum = min(minimum, dfs(0, j, matrix, memo, n));
        }

        return minimum;
    }

    int dfs(int i, int j, vector<vector<int>>& matrix,
            vector<vector<int>>& memo, int n) {

        int count = INT_MAX;

        // Boundary check
        if (i < 0 || i >= n || j < 0 || j >= n)
            return INT_MAX;

        // Last row reached
        if (i == n-1)
            return matrix[i][j];

        // Memoization check
        if (memo[i][j] != INT_MAX)
            return memo[i][j];

        int row[] = {1, 1, 1};
        int col[] = {-1, 0, 1};

        for (int k = 0; k < 3; k++) {
            int dr = i + row[k];
            int dc = j + col[k];

            count = min(count, dfs(dr, dc, matrix, memo, n));
        }

        memo[i][j] = matrix[i][j] + count;

        return memo[i][j];
    }
};