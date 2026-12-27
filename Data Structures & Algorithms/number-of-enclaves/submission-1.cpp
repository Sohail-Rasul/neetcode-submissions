class Solution {
public:

    void dfs(vector<vector<int>>& grid , int i , int j , vector<vector<bool>>& visited){
        if(visited[i][j]) return;
        visited[i][j] = true;

        //left
        if(j-1 >=0 && grid[i][j-1]==1){
            dfs(grid,i,j-1,visited);
        }

        //right
        if(j+1 <grid[0].size() && grid[i][j+1]==1){
            dfs(grid,i,j+1,visited);
        }

        //up
        if(i+1 < grid.size() && grid[i+1][j] == 1){
            dfs(grid,i+1,j,visited);
        }

        //down
        if(i-1 >=0 && grid[i-1][j] == 1){
            dfs(grid,i-1,j,visited);
        }

        return;
    }

    int numEnclaves(vector<vector<int>>& grid) {
        vector<vector<bool>> visited(grid.size() , vector<bool>(grid[0].size(),false));
        int res=0;

        for(int i =0;i<grid.size();i++){
            for(int j =0;j<grid[0].size();j++){
                if(i==0 || j==0 || i==grid.size()-1 || j==grid[0].size()-1){
                    if(grid[i][j]==1){
                        dfs(grid,i,j,visited);
                    }
                }
            }
        }

        for(int i =0;i<grid.size();i++){
            for(int j =0;j<grid[0].size();j++){
                if(grid[i][j]==1 && visited[i][j]==false){
                    res++;
                }
            }
        }

        return res;

    }
};