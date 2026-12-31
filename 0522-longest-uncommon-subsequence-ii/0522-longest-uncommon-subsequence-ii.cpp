class Solution {
private:
    int ans(string &a, string &b){
        int i(0),j(0);
        while(i<a.size() && j<b.size()){
            if(a[i]==b[j]){
                i++;
            }
            j++;
        }
        return i == a.size();
    }

public:
    int findLUSlength(vector<string>& strs) {
        sort(strs.begin(), strs.end(),[](const string& a, const string& b) {
            return a.size() > b.size();
        });
        int n = strs.size(); 
        for(int i = 0; i<n; ++i){
            bool ok = true;
            for(int j = 0; j<n; ++j){
                if(i==j) continue;
                if(strs[i].size()<=strs[j].size() && ans(strs[i],strs[j])){
                    ok = false;
                    break;
                }
            }
            if(ok) return strs[i].size();
        }
        return -1;


        
    }
};