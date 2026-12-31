class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size()+1;
        vector<int>outdegree(n+1,0);
        for(auto &it : edges){
            int a = it[0];
            int b = it[1];
            outdegree[a]++;
            outdegree[b]++;
        }
        int k = *max_element(outdegree.begin(),outdegree.end());
        for(int i = 0; i<=n; ++i){
            if(outdegree[i]==k){
                return i;
            }
        }
        return -1;
        
    }
};