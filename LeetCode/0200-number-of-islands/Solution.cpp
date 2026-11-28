class Solution {
public:
    void DFS(vector<vector<char>>&grid, vector<vector<int>>&vis, int l, int r){
        vector<int>dx = {1,-1,0,0};
        vector<int>dy = {0,0,1,-1};
        vis[l][r] = 1;
        for(int i =0; i < 4; i++){
            int x = l+dx[i];
            int y = r+dy[i];
            if((x >= 0 && x < grid.size()) && (y >= 0 && y < grid[0].size())){
                if(grid[x][y] == '1' && !vis[x][y]){
                    
                    DFS(grid,vis,x,y);
                }
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        vector<vector<int>>vis(grid.size(),vector<int>(grid[0].size(),0));
        int cnt = 0;
        for(int i = 0; i < grid.size(); i++){

            for(int j = 0; j < grid[i].size(); j++){
                if(grid[i][j] == '1' && !vis[i][j]){
                    DFS(grid,vis,i,j);
                    cnt++;
                }
            }
        }
        return cnt;
    }
};