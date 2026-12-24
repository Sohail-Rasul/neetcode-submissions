class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        queue<vector<int>> q;
        vector<vector<bool>> visited(grid.size(),vector<bool>(grid[0].size(),false));

        for(int i =0;i<grid.size();i++){
            for(int j =0;j<grid[i].size();j++){
                if(grid[i][j]==0){
                    q.push({i,j,0});
                    visited[i][j] = true;
                }
            }
        }

    
        while(!q.empty()){
            vector<int> curr = q.front();
            q.pop();

            int row = curr[0];
            int col = curr[1];
            int dist = curr[2];

            int minDist = min(grid[row][col],dist);
            grid[row][col] = minDist;

            //left
            if(col-1 >= 0 && col-1 < grid[row].size()){
                if(!visited[row][col-1] && grid[row][col-1] != -1){
                    q.push({row,col-1,minDist+1});
                    visited[row][col-1] = true;
                }
            }

            //right
            if(col+1 >= 0 && col+1 < grid[row].size()){
                if(!visited[row][col+1] && grid[row][col+1] != -1){
                    q.push({row,col+1,minDist+1});
                    visited[row][col+1] = true;
                }
            }

            //down
            if(row-1 >= 0 && row-1 < grid.size()){
                if(!visited[row-1][col] && grid[row-1][col] != -1){
                    q.push({row-1,col,minDist+1});
                    visited[row-1][col] = true;
                }
            }

            //up
            if(row+1 >= 0 && row+1 < grid.size()){
                if(!visited[row+1][col] && grid[row+1][col] != -1){
                    q.push({row+1,col,minDist+1});
                    visited[row+1][col] = true;
                }
            }

        }
    }
};
