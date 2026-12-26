class Solution {
public:
    bool flag=true;
    void dfs(vector<vector<int>>&grid, int i, int j, vector<vector<int>>&vis, int &ct){
        int m=grid.size(),n=grid[0].size();
        if(i<0 || i>=m || j<0 || j>=n) {flag=true;return;}
        if(grid[i][j]==0 || vis[i][j]) return;
        ct++;
        vis[i][j]=1;
        dfs(grid,i-1,j,vis,ct);
        dfs(grid,i,j+1,vis,ct);
        dfs(grid,i+1,j,vis,ct);
        dfs(grid,i,j-1,vis,ct);
    }
    int numEnclaves(vector<vector<int>>& grid) {
        int m=grid.size(),n=grid[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));
        int maxi=0,ct=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1 && !vis[i][j]){
                    dfs(grid,i,j,vis,ct);
                    if(flag) ct=0;
                    flag=false;
                    maxi+=ct;
                    ct=0;
                }
            }
        }
        return maxi;
    }
};