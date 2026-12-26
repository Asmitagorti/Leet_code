class Solution {
public:
    void dfs(vector<vector<int>>&image,int i, int j, int color,vector<vector<int>>&vis, int pos){
        int m=image.size(),n=image[0].size();
        if(i<0 || i>=m || j<0 || j>=n) return;
        if(vis[i][j]==1 || image[i][j]!=pos) return;
        vis[i][j]=1;
        if(image[i][j]==pos) image[i][j]=color;
        dfs(image,i-1,j,color,vis,pos);
        dfs(image,i,j+1,color,vis,pos);
        dfs(image,i+1,j,color,vis,pos);
        dfs(image,i,j-1,color,vis,pos);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        // dfs
        int m=image.size(),n=image[0].size();
        vector<vector<int>>vis(m,vector<int>(n,0));
        int pos=image[sr][sc];
        dfs(image,sr,sc,color,vis,pos);
        return image;
    }
};