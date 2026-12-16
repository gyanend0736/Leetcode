class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int n= image.size();
        int m= image[0].size();
        int oldcolor= image[sr][sc];
        if(oldcolor==color) return image;

        queue<pair<int,int>> q;
        q.push({sr, sc});
        image[sr][sc]= color;
        while(!q.empty()){
            auto t= q.front();
            
            int i = t.first;
            int j= t.second;
            // visited[i][j]= true;
            if(i>0 && image[i-1][j]==oldcolor && !(image[i-1][j]==color)) {q.push({i-1, j}); 
            image[i-1][j]= color;}

            if(j>0 && image[i][j-1]==oldcolor && !(image[i][j-1]==color)){ q.push({i, j-1});
            image[i][j-1]= color;}

            if(i<n-1 && image[i+1][j]==oldcolor && !(image[i+1][j]==color)) {q.push({i+1, j});
        image[i+1][j]= color;
}
            if(j<m-1 && image[i][j+1]==oldcolor && !(image[i][j+1]==color)) {q.push({i, j+1});
        image[i][j+1]= color;
}
            q.pop();
        } 
        return image;
    }
};