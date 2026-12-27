class Solution {
public:

    void dfs(vector<vector<int>>& heights, int i , int j , vector<vector<bool>>& visited){
        if(visited[i][j]) return;
        visited[i][j] = true;

        //left
        if(j-1>=0 && heights[i][j-1] >= heights[i][j]){
            dfs(heights,i,j-1,visited);
        }

        //right
        if(j+1<heights[0].size() && heights[i][j+1] >= heights[i][j]){
            dfs(heights,i,j+1,visited);
        }

        //up
        if(i+1<heights.size() && heights[i+1][j] >= heights[i][j]){
            dfs(heights,i+1,j,visited);
        }

        //down
        if(i-1>=0 && heights[i-1][j] >= heights[i][j]){
            dfs(heights,i-1,j,visited);
        }
    }


    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        vector<vector<bool>> visitedA(heights.size() , vector<bool>(heights[0].size(), false));
        vector<vector<bool>> visitedP(heights.size() , vector<bool>(heights[0].size(), false));

        vector<vector<int>> res;

        for(int i =0;i<heights.size();i++){
            for(int j = 0; j<heights[0].size(); j++){
                if(j==0 || i ==0){
                    dfs(heights,i,j,visitedP);
                }
                if(j==heights[0].size()-1 || i == heights.size()-1){
                    dfs(heights,i,j,visitedA);
                }
            }
        }

        for(int i =0;i<heights.size();i++){
            for(int j =0;j<heights[0].size();j++){
                if(visitedA[i][j] && visitedP[i][j]){
                    res.push_back({i,j});
                }
            }
        }

        return res;
    }
};