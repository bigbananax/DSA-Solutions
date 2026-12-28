class Solution {
private:
    void solve(string &s , int n, vector<string>&ans){
        if(s.size()==n){
            ans.push_back(s);
            return; 
        }
        for(char c = 'a' ; c<='c'; ++c){
            if(s.empty() || s.back()!=c){
                s.push_back(c);

                solve(s,n,ans);
                s.pop_back();

            }
        }
    }
public:
    string getHappyString(int n, int k) {
        string s = "";
        vector<string>ans;
        solve(s,n,ans);
        int l = ans.size();
        if(l<k) return "";
        return ans[k-1];

        
    }
};