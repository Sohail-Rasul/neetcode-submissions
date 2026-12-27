class Solution {
public:
    // 0 = pacific, 1 = atlantic
    bool dfs(vector<vector<int>>& heights,int i, int j, int ocean, vector<vector<bool>>& visited){
        if(visited[i][j]) return false;
        visited[i][j] = true;

        bool left = false;
        bool right = false;
        bool up = false;
        bool down = false;

        if(i==0 || j==0){
            if(ocean == 0){
                return true;
            }
        }

        if(i == heights.size()-1 || j == heights[0].size()-1){
            if(ocean == 1){
                return true;
            }
        }

        //left
        if(j-1 >= 0 && heights[i][j-1] <= heights[i][j]){
            left = dfs(heights,i,j-1,ocean,visited);
            if(left) return true;
        }

        //right
        if(j+1 < heights[0].size() && heights[i][j+1] <= heights[i][j]){
            right = dfs(heights,i,j+1,ocean,visited);
            if(right) return true;
        }

        //up
        if(i+1 < heights.size() && heights[i+1][j] <= heights[i][j]){
            up = dfs(heights,i+1,j,ocean,visited);
            if(up) return true;
        }

        //down
        if(i-1 >= 0 && heights[i-1][j] <= heights[i][j]){
            down = dfs(heights,i-1,j,ocean,visited);
            if(down) return true;
        }

        return up || down || left || right;
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<int>> res;

        for(int i =0;i<heights.size();i++){
            for(int j =0;j<heights[i].size();j++){
                vector<vector<bool>> visitedP(heights.size() , vector<bool>(heights[0].size(),false));
                bool pac = dfs(heights,i,j,0,visitedP);
                vector<vector<bool>> visitedA(heights.size() , vector<bool>(heights[0].size(),false));
                bool atl = dfs(heights,i,j,1,visitedA);

                if(pac && atl){
                    res.push_back({i,j});
                }
            }
        }

        return res;
    }
};
