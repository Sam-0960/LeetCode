class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<pair<int,int>> adj[n];
        for(auto& x:  flights){
            int u = x[0]; int v = x[1]; int w = x[2];
            adj[u].push_back({v,w});
        }
        vector<vector<int>> dist(n,vector<int> (k+2,1e9));
        priority_queue<tuple<int,int,int>, vector<tuple<int,int,int>>, greater<tuple<int,int,int>>> pq;

        pq.push({0,0,src});
        dist[src][0] = 0;
        
        while(!pq.empty()){
            auto [dis, stops, node] = pq.top();
            pq.pop();
            if(stops > k) continue;
            for(auto [child,weight] : adj[node]){
                if(dist[child][stops+1] > dist[node][stops] + weight){
                    dist[child][stops+1] = dist[node][stops] + weight;
                    pq.push({dist[child][stops+1],stops+1,child});
                }
            }
        }
        int ans = *min_element(dist[dst].begin(), dist[dst].end());
        return (ans == 1e9)? -1: ans;
    }
};