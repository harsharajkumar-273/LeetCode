class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int count =0;
        vector<vector<int>> vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j] && grid[i][j]!=0 && i!=0 && j !=0){
                    count = count+bfs(vis,grid,i,j,n,m);
                }
            }
        }
        return count;
    }

    int bfs(vector<vector<int>>& vis,vector<vector<int>>& grid,int i,int j,int n ,int m){
        int prevcount = 1;
        std::queue<pair<int,int>> q;
        q.push({i,j});
         bool touches = true;
        while(!q.empty()){
            int row = q.front().first;
            int col = q.front().second;

            if((row == 0 || col ==0 || row == n-1 || col == m-1) &&grid[row][col]==1 )touches = false ;
            q.pop();
            vis[row][col] =1 ;
            int dr[] ={-1,1,0,0};
            int dc[] = {0,0,-1,1};
            for(int k =0;k<4;k++){
                int nr = row+dr[k];
                int nc = col+dc[k];
                if(nr>=0 &&nr<n&&nc>=0&&nc<m&&!vis[nr][nc] && grid[nr][nc]!=0){
                    vis[nr][nc]=1 ;
                    prevcount++;
                    q.push({nr,nc});

                }
            }
        }
        if(touches!=false)return prevcount;
        else{
            return 0;
        }


    }
};