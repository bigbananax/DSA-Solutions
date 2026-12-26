class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int> ans;
        for(int i = 0; i<bulbs.size(); ++i){
            ans[bulbs[i]]++;
        }
        vector<int> res;
        for(auto it : ans){
            if(it.second%2!=0){
                res.push_back(it.first);
            }
        }
        sort(res.begin(),res.end());
        return res;
        
    }
};