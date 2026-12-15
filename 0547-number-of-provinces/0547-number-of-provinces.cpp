class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n= isConnected.size();
        vector<bool> visited(n, false);
        queue<int> q;
        int ans=0;
        for(int i=0; i<n;i++){
            if(!visited[i]){
                ans++;
                visited[i]=true;
                q.push(i);
                while(!q.empty()){
                    int first = q.front();
                    q.pop();
                    for(int j=0;j<n; j++){
                        if(isConnected[first][j] && !visited[j]) {
                            visited[j]= true;
                            q.push(j);
                        }
                    }
                }
            }
        }
        return ans;
    }
};