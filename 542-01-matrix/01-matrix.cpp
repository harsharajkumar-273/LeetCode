class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();
        int numofones = 0;
        std::queue<pair<int,int>> q;
        vector<vector<int>> vis(n,vector<int>(m,0));
        for(int i =0;i<n;i++){
            for(int j =0;j<m;j++){
                if(mat[i][j]==1){
                    numofones++;
                }
                else{
                    vis[i][j] =1;
                    q.push({i,j});
                }
            }
        }
        if(numofones==0)return mat;
        bfs(mat,vis, n ,m,q);
        return mat;
    }
    vector<vector<int>> bfs(vector<vector<int>>& mat,
    vector<vector<int>>& vis,int n ,int m,std::queue<pair<int,int>>& q)
    {
        while(!q.empty()){
            int row = q.front().first;
            int col= q.front().second;

            int dr[] = {-1,1,0,0};
            int dc[] = {0,0,-1,1};
            q.pop();
            for(int k =0;k<4;k++){
                int nr = row+dr[k];
                int nc = col+dc[k];
                if(nr>=0&&nr<n&&nc>=0&nc<m&&!vis[nr][nc]){
                    vis[nr][nc] =1 ;
                    if(mat[nr][nc]==0) continue;
                    else{
                        mat[nr][nc]= mat[row][col]+1;
                    }
                    q.push({nr,nc});
                }
            }
        }
        return mat;
    }
};