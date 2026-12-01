class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<bool> visited(n, false);
        int provinces = 0;
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                dfs(i, isConnected, visited, n); 
                provinces++;
            }
        }
        return provinces;
    }
    void dfs(int i, vector<vector<int>>& isConnected, vector<bool>& visited,
             int n) {
        visited[i] = true;
        for (int j = 0; j < n; j++) {
            if (!visited[j] && isConnected[i][j] == 1) {
                dfs(j, isConnected, visited, n);
            }
        }
    }
};