class Solution {
public:
    bool bfs(int node,vector<int>& vis,vector<vector<int>>& adj ){
        vis[node] = 1;
        queue<int> q;
        q.push(node);
        while(!q.empty()){
            int nde = q.front();
            q.pop();
            for(auto child: adj[nde]){
                if(!vis[child]){
                    vis[child]++;
                    q.push(child);
                }
            }
        }
        return true;
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int ans = 0;
        int n = isConnected.size();
        vector<vector<int>> adj(n);
        for(int i =0; i<n; i++){
            for(int j = 0; j<n; j++){
                if(isConnected[i][j]) adj[i].push_back(j);
            }
        }
        vector<int> vis(n,0);
        for(int i = 0 ; i<n ; i++){
            if(!vis[i] && bfs(i,vis,adj)){
                ans++;
            }
        }
        return ans;
    }
};