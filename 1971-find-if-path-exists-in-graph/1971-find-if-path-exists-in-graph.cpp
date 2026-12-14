class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int s, int d) {
        queue<int> q;
        if(s==d) return true;
        vector<set<int>> mpp(n);
        vector<bool> visited(n, false);


        for(auto it:edges){
            mpp[it[0]].insert(it[1]);
            mpp[it[1]].insert(it[0]);
        }
        q.push(s);
        while(!q.empty()){
            int first = q.front();
            if(first==d) return true;
            for(auto it:mpp[first]){
               if(!visited[it]){
                visited[it]= true;
                q.push(it);
               }
                
            }
            q.pop();

        }
        return visited[d];
    }
};