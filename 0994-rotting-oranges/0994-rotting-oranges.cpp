class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size(),n=grid[0].size();
        queue<pair<int,int>>q;
        int ct=0;
        bool flag=false;
        if(m==1 && n==1) {
            if(grid[0][0]==1) return -1;
            else return 0;
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2){
                    q.push({i,j});
                }
                if(grid[i][j]==1) ct++;
            }
        }
        if(ct==0) return 0;
        ct=0;
        while(!q.empty()){
            int size=q.size();
            ct++;
            while(size--){
                auto front=q.front();
                auto [row,col]=front;
                // cout<<row<<" "<<col<<endl;
                q.pop();
                if(row-1>=0 && grid[row-1][col]==1) {q.push({row-1,col});grid[row-1][col]=2;}
                if(col+1<n && grid[row][col+1]==1) {q.push({row,col+1});grid[row][col+1]=2;}
                if(row+1<m && grid[row+1][col]==1) {q.push({row+1,col});grid[row+1][col]=2;}
                if(col-1>=0 && grid[row][col-1]==1) {q.push({row,col-1});grid[row][col-1]=2;}
            }
        }
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==1){flag=true;break;}
            }
        }
        return (flag)?-1:ct-1;
    }
};