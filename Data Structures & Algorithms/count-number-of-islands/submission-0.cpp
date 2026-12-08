class Solution {
public:

        int delrow[4] = {1, 0, 0, -1}; 
        int delcol[4] = {0, 1, -1, 0};

    void dfs(vector<vector<char>>& grid, int row, int col, vector<vector<int>>& vis){
        int m = grid.size();
        int n = grid[0].size();
        vis[row][col] = 1;
        for(int i=0;i<4;i++){
            int nrow = row + delrow[i];
            int ncol = col + delcol[i];
            if(nrow>=0 && ncol>=0 && nrow<m && ncol<n && !vis[nrow][ncol] && grid[nrow][ncol]=='1'){
                dfs(grid, nrow, ncol, vis);
            }
        }


    }
    int numIslands(vector<vector<char>>& grid) {

        int m = grid.size();
        int n = grid[0].size();
        vector<vector<int>> vis(m, vector<int>(n,0));
        int ans = 0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(!vis[i][j] && grid[i][j] == '1'){
                    dfs(grid, i , j, vis);
                    ans++;
                }
            }
        }
        return ans;
    }
};
