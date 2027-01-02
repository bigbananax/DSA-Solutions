class Solution {
private:
    void dfs(int node, vector<vector<int>>& rooms, vector<int>&visited){
        visited[node] = true;
        for(auto &it : rooms[node]){
            if(!visited[it]){
                dfs(it,rooms,visited);
            }
        }
    }
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n = rooms.size(); 
        vector<int>visited(n+1,false);
        dfs(0, rooms, visited);
        for(int i = 0; i<n; ++i){
            if(!visited[i]){
                return false;

            }
        }
        return true;

        
    }
};