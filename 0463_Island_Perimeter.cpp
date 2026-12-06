class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {
        int i,j,a,b,c=0;
        for(i=0;i<grid.size();i++){
            for(j=0;j<grid[i].size();j++){
                if(grid[i][j]==1){
                    c+=4;
                }
            }
        }
        for(i=0;i<grid.size();i++){
            for(j=1;j<grid[i].size();j++){
                if(grid[i][j]==1){
                    if(grid[i][j]==grid[i][j-1]){
                        c-=2;
                    }
                }
            }
        }
        for(j=0;j<grid[0].size();j++){
            for(i=1;i<grid.size();i++){
                if(grid[i][j]==1){
                    if(grid[i][j]==grid[i-1][j]){
                        c-=2;
                    }
                }
            }
        }
        return c;
    }
};
