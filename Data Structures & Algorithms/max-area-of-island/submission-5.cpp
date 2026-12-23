class Solution {
public:
    int res=0;

    int dfs(vector<vector<int>>& grid, int i, int j){
        if(i<0 || j<0 || i>=grid.size() || j >= grid[0].size()){
            return 0;
        } 

        if(grid[i][j]==0) {
            return 0;
        }

        grid[i][j] = 0;
        int left = dfs(grid,i,j-1);
        int right  = dfs(grid,i,j+1);
        int up = dfs(grid,i+1,j);
        int down = dfs(grid,i-1,j);

        return 1+left+up+down+right;

    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        
        for(int i =0;i<grid.size();i++){
            for(int j = 0; j<grid[i].size();j++){
                if(grid[i][j]==1){
                    int size = dfs(grid,i,j);
                    res = max(res,size);
                }
            }
        }

        return res;
    }
};
