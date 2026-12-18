class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int maxarea= 0;
        int n= grid.size();
        int m = grid[0].size();

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]){
                    int currarea=0;
                    dfs(grid, currarea, i, j);
                    maxarea= max(maxarea, currarea);
                }

            }
        }
        return maxarea;
    }

    void dfs(vector<vector<int>>& grid, int& currarea, int i , int j){
        if(i>=grid.size() || j>=grid[0].size() || i<0 || j<0) return;
        if(!grid[i][j]) return;
        currarea++;
        grid[i][j]=0;
        dfs(grid, currarea, i-1, j);
        dfs(grid, currarea, i, j-1);
        dfs(grid, currarea, i, j+1);
        dfs(grid, currarea, i+1, j);
        
    }

};