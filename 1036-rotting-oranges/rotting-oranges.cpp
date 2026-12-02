class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int totalfresh = 0;
        queue<pair<int, int>> q;
        vector<vector<int>> vis(n, vector<int>(m, 0));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) {
                    totalfresh++;
                }
                else if (grid[i][j] == 2) {
                    q.push({i, j});
                }
            }
        }
        if(totalfresh == 0) return 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!vis[i][j] && grid[i][j] == 2) {
                    return bfs(grid, i, j, n, m, vis,totalfresh,q);
                    
                }
            }
        }
        return -1;
    }
    int bfs(vector<vector<int>>& grid, int i, int j, int n, int m,
            vector<vector<int>>& vis,int totalfresh,queue<pair<int, int>>& q) {
        int time = 0;
        while (!q.empty() && totalfresh>0) {
            int size = q.size();
            int dr[] = {-1, 1, 0, 0};
            int dc[] = {0, 0, -1, 1};
            for (int l = 0; l < size; l++) {
                int row = q.front().first;
                int col = q.front().second;
                q.pop();
                for (int k = 0; k < 4; k++) {
                    int nr = row + dr[k];
                    int nc = col + dc[k];
                    if (nr >= 0 && nc >= 0 && nr < n && nc < m &&
                        !vis[nr][nc] && grid[nr][nc] == 1) {
                        vis[nr][nc] = 1;
                        q.push({nr, nc});
                        totalfresh --;
                    }
                }
            }
            time++;
        }
        if(totalfresh == 0) return time;
        else return -1;
    }
};