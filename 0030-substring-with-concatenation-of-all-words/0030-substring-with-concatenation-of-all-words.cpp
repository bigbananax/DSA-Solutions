class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        vector<int>ans;
        int n = s.size();
        int m = words.size();
        int len = words[0].size();
        int total = m*len;

        unordered_map<string,int>mp;
        for(auto x : words){
            mp[x]++;

        }
        for(int i = 0; i<=n-total ; ++i){
            string sub = s.substr(i, total);
            unordered_map<string,int> temp;
            for(int j = 0; j<total ; j+=len){
                string x= sub.substr(j,len);
                temp[x]++;
            }
            if(mp==temp){
                ans.push_back(i);
            }
        }
        return ans;
    }
};