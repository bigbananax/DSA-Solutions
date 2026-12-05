class Solution {
public:
    string resultingString(string s) {
        int i = 1;
        while(i < s.size()) {
            if(abs(s[i]-s[i-1]) == 1 || abs(s[i]-s[i-1]) == 25) {
                s.erase(i-1, 2);
                i = max(1, i-1);
            }
            else {
                i++;
            }
        }
        return s;
    }
};