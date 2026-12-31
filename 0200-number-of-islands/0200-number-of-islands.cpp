class Solution {
public:
    vector<pair<int,int>> dir = {{0,1},{1,0},{-1,0},{0,-1}};
    void bfs(int i , int j,int m ,int n, vector<vector<char>>& grid){
        queue<pair<int,int>> q;
        q.push({i,j});
        grid[i][j] = 0;
        while(!q.empty()){
            auto [x,y] = q.front();
            q.pop();
            for(auto [dx,dy]: dir){
                if(x+dx < 0 || x+dx >= m || y+ dy <0 || y+dy >= n) continue;
                else if(grid[x+dx][y+dy] == '1'){
                    q.push({x+dx,y+dy});
                    grid[x+dx][y+dy] = '0';
                } 
            }
        }
        return;
    }
    int numIslands(vector<vector<char>>& grid) {
        int ans = 0;
        int m = grid.size(); int n = grid[0].size();
        for(int i = 0 ; i<m; i++){
            for(int j=0 ; j<n ; j++){
                if( grid[i][j] == '1'){
                    bfs(i,j,m,n,grid);
                    ans++;
                }
            }
        }
        return ans;
    }
};