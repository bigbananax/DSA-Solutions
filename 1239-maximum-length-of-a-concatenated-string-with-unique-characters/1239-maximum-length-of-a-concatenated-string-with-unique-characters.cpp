class Solution {
    int ans = 0; 
private:
    void solve(int i, vector<string>&arr, string s){
        if(i == arr.size()){
            ans = max(ans,(int)s.size());
            return;
        }
        bool ok = true;
        //now going to check wheather that charcter of string is present or not
        vector<int>res(26,0);
        for(char c : arr[i]){
            if(res[c-'a']){
                ok = false;
                break;
            }
            res[c-'a'] = 1;
        }
        //nowchecking for the overlapping 
        //using npos
        for(char c : arr[i]){
            if(s.find(c)!=string::npos){
                ok = false;
                break;
            }
        }
        //take
        if(ok){
            solve(i+1,arr,s+arr[i]);


        }
        solve(i+1,arr,s);
    }
public:
    int maxLength(vector<string>& arr) {
        solve(0,arr,"");
        return ans;


        
    }
};