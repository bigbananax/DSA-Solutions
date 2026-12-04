class Solution {
public:
    int firstMatchingIndex(string s) {
        int l = 0; 
        int r = s.size()-1;
        int ans = INT_MAX;
        while(l<=r){
            if(s[l]==s[r]){
                ans = min(ans,l);
            } l++;
            r--;
        }
        if(ans==INT_MAX) return -1;
        else return ans;
        
    }
};