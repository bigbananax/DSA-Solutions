class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
       unordered_map<int,int>mp;
       for(auto & it: arr){
        mp[it]++;
       }
       vector<int>ans;
       for(auto it : mp){
        ans.push_back(it.second);
       }
       sort(ans.begin(),ans.end());
       int r = 0; 
       for(int i = 0; i<ans.size(); ++i){
        r+=ans[i];
        if(r>k) return ans.size()-i;

       }
       return 0; 

        
        
    }
};