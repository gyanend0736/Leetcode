class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n= image.size();
        int m= image[0].size();
        queue<pair<int,int>> q;
        vector<vector<bool>> visited(n, vector<bool> (m, false));
        q.push({sr, sc});
        while(!q.empty()){
            auto t= q.front();
            
            int i = t.first;
            int j= t.second;
            visited[i][j]= true;
            if(i>0 && image[i-1][j]==image[i][j] && !visited[i-1][j]) q.push({i-1, j});
            if(j>0 && image[i][j-1]==image[i][j] && !visited[i][j-1]) q.push({i, j-1});
            if(i<n-1 && image[i+1][j]==image[i][j] && !visited[i+1][j]) q.push({i+1, j});
            if(j<m-1 && image[i][j+1]==image[i][j] && !visited[i][j+1]) q.push({i, j+1});
            image[i][j] = color;
            q.pop();
        } 
        return image;
    }
};