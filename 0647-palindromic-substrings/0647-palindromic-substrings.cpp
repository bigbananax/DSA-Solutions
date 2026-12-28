class Solution {
private:
    int pa(int i, int j , string &s){
        int count = 0; 
        while((i>=0 && j<s.size()) && s[i]==s[j]){
            i--;
            j++;
            count++;
        }
        return count;

    }
public:
    int countSubstrings(string s) {
        int ans = 0; 
        for(int i = 0; i<s.size(); ++i){
        int odd  = pa(i,i,s);
        int even = pa(i,i+1,s);
        ans+=(odd+even);

    }
    return ans;
        
    }

};