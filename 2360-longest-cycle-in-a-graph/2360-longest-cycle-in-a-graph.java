class Solution {
    public int longestCycle(int[] edges) {
        int V = edges.length, maxLen = -1;
        int[] vis = new int[V];
        Arrays.fill(vis, -1);
        int[] dist = new int[V];
        Arrays.fill(dist, 0);

        for(int st = 0; st < V; st++) {
            if(vis[st] != -1)
                continue;
            
            int curr = st;
            vis[curr] = st;
            dist[curr] = 0;

            while(edges[curr] != -1) {
                int nxt = edges[curr];

                if(vis[nxt] == -1) {
                    vis[nxt] = st;
                    dist[nxt] = dist[curr] + 1;
                    curr = nxt;
                } else {
                    if(vis[nxt] == st)
                        maxLen = Math.max(maxLen, dist[curr] - dist[nxt] + 1);
                    break;
                }
            }
        }

        return maxLen;
    }
}