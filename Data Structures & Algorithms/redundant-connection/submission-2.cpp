class Solution {
public:

    void dfs(vector<vector<int>>& adj, int node,
             unordered_set<int>& visited){

        if(visited.count(node)) return;

        visited.insert(node);

        for(int neighbour : adj[node]){
            dfs(adj, neighbour, visited);
        }
    }

    bool solve(vector<vector<int>>& edges, vector<int>& edge){
        int n = edges.size();

        vector<vector<int>> adj(n+1);
        unordered_set<int> visited;

        // Construct graph excluding the selected edge
        for(auto& currEdge : edges){
            if(currEdge == edge) continue;

            int u = currEdge[0];
            int v = currEdge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        // Check connectivity starting from node 1
        dfs(adj, 1, visited);

        return visited.size() == n;
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();

        // Iterate backwards to find the last valid edge
        for(int i = n-1; i >= 0; i--){
            if(solve(edges, edges[i])){
                return edges[i];
            }
        }

        return {};
    }
};