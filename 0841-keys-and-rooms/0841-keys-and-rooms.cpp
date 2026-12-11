class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
       queue<int> visit;
       int n= rooms.size();
       vector<bool> isvisited(n,false);
       visit.push(0);
        isvisited[0]= true;

       while(!visit.empty()){
            int f= visit.front();
            visit.pop();
            for(auto key:rooms[f]){
                if(!isvisited[key]){
                    visit.push(key);
                    isvisited[key]= true;

                }
            }
       }
       bool ans= true;
       for(auto it:isvisited){
        ans= ans && it;

       }
       return ans;
        
    }
};