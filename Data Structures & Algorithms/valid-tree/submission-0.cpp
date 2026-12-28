class Solution {
public:

    void dfs(vector<vector<int>>& adj, int i, unordered_set<int>& nodes){
        if(nodes.count(i)) return;

        nodes.insert(i);

        for(auto& nbr : adj[i]){
            dfs(adj,nbr,nodes);
        }

        return;
    }

    bool validTree(int n, vector<vector<int>>& edges) {
        // n-1 edges, no cycles, connected (Need to show only 2, if 2 are true, 3rd will be true)
        if(edges.size() != (n-1)) return false;

        vector<vector<int>> adj(n);

        for(auto& edge : edges){
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        unordered_set<int> nodes;

        dfs(adj,0,nodes);

        if(nodes.size() == n) return true;
        
        return false;
    }
};
