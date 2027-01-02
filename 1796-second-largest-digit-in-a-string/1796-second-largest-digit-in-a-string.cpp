class Solution {
public:
    int secondHighest(string s) {
        set<int> st;
        for(int i = 0; i <s.size(); ++i) {
            if(s[i]>= '0' && s[i] <= '9'){
                st.insert(s[i] -'0');
            }
        }
        vector<int> ans(st.begin(), st.end());
        if(ans.size()< 2) return -1;
        return ans[ans.size() - 2];
    }
};