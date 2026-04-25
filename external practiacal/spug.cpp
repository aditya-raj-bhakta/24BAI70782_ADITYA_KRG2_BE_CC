class Solution {
public:
    vector<int> shortestPath(int V, vector<vector<int>>& edges, int src) {
        
        vector<vector<int>> adj(V);
        
        // Step 1: Build graph
        for (auto &e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        
        // Step 2: Distance array
        vector<int> dist(V, -1);
        queue<int> q;
        
        // Step 3: Start BFS
        q.push(src);
        dist[src] = 0;
        
        // Step 4: BFS traversal
        while (!q.empty()) {
            int node = q.front();
            q.pop();
            
            for (int nei : adj[node]) {
                if (dist[nei] == -1) {
                    dist[nei] = dist[node] + 1;
                    q.push(nei);
                }
            }
        }
        
        return dist;
    }
};