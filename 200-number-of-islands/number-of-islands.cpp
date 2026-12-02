class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        std::vector<vector<int>> vis(n, vector<int>(m, 0));
        int num = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == '1' && !vis[i][j]) {
                    bfs(i, j, grid, vis, n, m); num++;
                }
            }
        }
        return num;
    }
    void bfs(int i, int j, vector<vector<char>>& grid, vector<vector<int>>& vis,
             int n, int m) {

        std::queue<pair<int, int>> q;
        q.push({i, j});
        vis[i][j] = 1;
        int dr[] = {-1, 1, 0, 0};
        int dc[] = {0, 0, -1, 1};
        while (!q.empty()) {
            int row = q.front().first;
            int col = q.front().second;
            q.pop();
            for (int k = 0; k < 4; k++) {
                int nr = dr[k] + row;
                int nc = dc[k] + col;
            
            if (nr >= 0 && nr < n && nc >= 0 && nc < m && !vis[nr][nc] &&
                grid[nr][nc] == '1') {
                vis[nr][nc] = 1;
                q.push({nr, nc});
            }
            }
        }
    }
};