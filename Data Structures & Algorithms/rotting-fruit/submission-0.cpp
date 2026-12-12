class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        int fresh = 0;
        int time = 0;
        for(int r=0;r<grid.size();r++){
            for(int c=0;c<grid[0].size();c++){
                if(grid[r][c]==1){
                    fresh++;
                }
                else if(grid[r][c]==2){
                    q.push({r,c});
                }
            }
        }

        int m=grid.size(),n = grid[0].size();
        int delrow[] = {-1, 0, 1, 0};
        int delcol[] = {0, 1, 0, -1};

        while(!q.empty() && fresh>0){
            int size = q.size();
            bool rotten = false;
            for(int i=0;i<size;i++){
                auto [r,c] = q.front();
                q.pop();
                for(int d=0;d<4;d++){
                    int nrow = r+delrow[d];
                    int ncol = c+delcol[d];
                    if(nrow>=0 && ncol>=0 && nrow<m && ncol<n && grid[nrow][ncol]==1){
                        grid[nrow][ncol] = 2;
                        q.push({nrow,ncol});
                        fresh--;
                        rotten =true;
                    }
                }
            }
            if(rotten) time++;
        }

        if(fresh>0) return -1;
        return time;
        
    }
};
