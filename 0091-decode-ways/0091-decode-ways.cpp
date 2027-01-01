class Solution {
private:
    int ways(string s, int i,vector<int>&dp){
        int n = s.size(); 
        if(i==n) return 1; 
        if(s[i]=='0') return 0;
        if(i==n-1) return 1;
        if(dp[i]>0) return dp[i];
        int ways1 = ways(s,i+1,dp);
        string b = s.substr(i,2);
        int ways2 = 0; 
        if(stoi(b)>0 && stoi(b)<=26){
            ways2 = ways(s,i+2,dp);
        }
        dp[i]=ways1+ways2;
        return dp[i];




    }
public:
    int numDecodings(string s) {
        int n = s.size();
        vector<int>dp(n+1,0);
        return ways(s,0,dp);
        
        
    }
};