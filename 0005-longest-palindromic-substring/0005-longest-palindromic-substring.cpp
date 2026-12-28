class Solution {
private:
    int expand(string &s, int i, int j){
        while((i>=0 && j<s.size())&& s[i]==s[j]){
            i--;
            j++;
        }
        return j-i-1;
    }
public:
    string longestPalindrome(string s) {
        if(s.empty()) return "";
        int start = 0; 
        int end = 0; 

        for(int i = 0; i<s.size(); ++i){
            int odd = expand(s,i,i);
            int even = expand(s,i,i+1);

            if(odd>end-start+1){
                start = i-(odd/2);
                end = i +odd/2;
            }
             if(even>end-start+1){
                start = i-(even/2-1);
                end = i+(even/2);
            }
            cout<<i <<" "<<even<< " " <<odd<<" "<< start<<" "<<end<<endl;

        }

        return s.substr(start,end-start+1);

        
    }

};