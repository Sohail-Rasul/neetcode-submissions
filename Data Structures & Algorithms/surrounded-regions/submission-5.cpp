class Solution {
public:

    bool dfs(vector<vector<char>>& board, int i , int j, vector<vector<bool>>& visited,vector<pair<int,int>>& region){
        bool left = false;
        bool right = false;
        bool up = false;
        bool down = false;
        if(i<0 || j<0 || i>=board.size() || j >= board[i].size()){
            return false;
        }
        
        if(visited[i][j]) return false;

        visited[i][j] = true;
        region.push_back({i,j});
        bool boundary = false;

        if(board[i][j]=='O'){
            if(i==0 || j==0 || i==board.size()-1 || j==board[i].size()-1){
                boundary = true;
            }
        }
        if(board[i][j] == 'X') return false;
        
        left = dfs(board,i,j-1,visited,region);
        right = dfs(board,i,j+1,visited,region);
        up = dfs(board,i+1,j,visited,region);
        down = dfs(board,i-1,j,visited,region);

        if(boundary || left || right || up || down) return true;
        else return false;
    }

    void solve(vector<vector<char>>& board) {
        vector<vector<bool>> visited(board.size(),vector<bool>(board[0].size(),false));
        for(int i =0;i<board.size();i++){
            for(int j =0;j<board[i].size();j++){
                if(board[i][j]=='O'){
                    
                    vector<pair<int,int>> region;
                    if(!dfs(board,i,j,visited,region)){
                        for(auto& pair : region){
                            int row = pair.first;
                            int col = pair.second;
                            board[row][col] = 'X';
                        }
                    }
                }
            }
        }
    }
};
