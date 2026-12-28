class Solution {
public:

    void dfs(vector<vector<int>>& adj, int i, unordered_set<int>& visited){
        if(visited.count(i)) return;

        visited.insert(i);

        for(auto& nbr : adj[i]){
            dfs(adj,nbr,visited);
        }

        return;
    }

    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        unordered_set<int> visited;
        int res = 0;

        for(auto& edge : edges){
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        for(int i =0;i<n;i++){
            if(visited.count(i)) continue;
            else{
                res++;
                dfs(adj,i,visited);
            }
        }

        return res;

    }
};
