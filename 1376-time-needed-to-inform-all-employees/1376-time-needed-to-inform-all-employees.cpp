class Solution {
private:
    int dfs(int i, vector<vector<int>>&adj, vector<int>&informTime){
        int maxi = 0; 
        for(auto sub : adj[i]){
            maxi = max(maxi,dfs(sub,adj,informTime));
        }
        return informTime[i]+maxi;
    }
public:
    int numOfMinutes(int n, int headID, vector<int>& manager, vector<int>& informTime) {
        vector<vector<int>>adj(n+1);
        for(int i = 0; i<n; ++i){
            if(manager[i]!=-1){
                adj[manager[i]].push_back(i);
            }
        }
         return dfs(headID,adj,informTime);
        
    }
};