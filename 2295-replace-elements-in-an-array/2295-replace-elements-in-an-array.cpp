class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        for(int i = 0; i<nums.size(); ++i){
            mp[nums[i]]=i;
        }
        for(auto &x : operations){
            int old = x[0];
            int ne = x[1];
            int i = mp[old];
            nums[i] = ne;
            mp.erase(old);
            mp[ne] = i;
        }
        return nums;


        
    }
};