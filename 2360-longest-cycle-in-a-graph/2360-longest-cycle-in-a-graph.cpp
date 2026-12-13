class Solution {
public:
    int longestCycle(vector<int>& edges) {
        int V = edges.size(), maxLen = -1;
        // stores it's src node for each vertex instead true or false
        vector<int> vis(V, -1); 
        vector<int> dist(V, 0); // stores distance for every vertex from src

        // Iterate every single vertex to find a max length cycle
        for(int st = 0; st < V; st++) {
            // skips already visited vertices
            if(vis[st] != -1) continue;

            // mark the initial values
            int curr = st;
            vis[curr] = st;
            dist[curr] = 0;

            // Visit the neighbors of curr
            while(edges[curr] != -1) {
                int nxt = edges[curr];
                // Update for further iterations
                if(vis[nxt] == -1) {
                    vis[nxt] = st;
                    dist[nxt] = dist[curr] + 1;
                    curr = nxt;
                } else {
                    if(vis[nxt] == st) // cycle found case
                        maxLen = max(maxLen, dist[curr] - dist[nxt] + 1);
                    break; // exit the loop as we already found a cycle
                }
            }
        }

        return maxLen; // Final Result
    }
};