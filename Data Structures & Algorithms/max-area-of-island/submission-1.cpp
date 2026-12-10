class Solution {

private:
    int delrow[4] = {0,-1,0,1};
    int delcol[4] = {-1,0,1,0};
public:
    int dfs(int r, int c, vector<vector<int>>& grid, vector<vector<int>>& vis){
        int m = grid.size();
        int n = grid[0].size();
        vis[r][c]=1;
        int area=1;
        for(int i=0;i<4;i++){
            int nrow = r + delrow[i];
            int ncol = c + delcol[i];
            if(nrow>=0 && ncol>=0 && nrow<m && ncol<n && !vis[nrow][ncol] && grid[nrow][ncol]==1){
                area+=dfs(nrow,ncol,grid,vis);
            }
        }
        return area;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m, vector<int>(n,0));
        int ans = 0;

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(!vis[i][j] && grid[i][j]==1){
                    int area = dfs(i,j,grid,vis);
                    ans = max(area,ans);
                }
            }
        }
        return ans;
    }
};
