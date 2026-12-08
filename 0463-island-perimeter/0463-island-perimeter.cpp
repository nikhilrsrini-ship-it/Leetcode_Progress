class Solution {
public:
    void dfs(vector<vector<int>>&grid,int r,int c,int &peri){
        int m = grid.size();
        int n = grid[0].size();
        if(r<0 || r>=m || c<0 || c>=n){peri++;return;}
        if (grid[r][c] == -1) return;
        if (grid[r][c] == 0) { peri++; return; }
        grid[r][c] = -1;
        dfs(grid,r+1,c,peri);
        dfs(grid,r-1,c,peri);
        dfs(grid,r,c+1,peri);
        dfs(grid,r,c-1,peri);
    }
    int islandPerimeter(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int peri = 0;
        for(int i = 0 ; i<m;i++){
            for(int j = 0 ; j<n;j++){
                if(grid[i][j] == 1){
                    dfs(grid,i,j,peri);
                }
            }
        }
        return peri;
    }
};