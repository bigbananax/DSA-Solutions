
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int> comp(n);
        iota(comp.begin(), comp.end(), 0);
        vector<bool> result;
        for(auto& req:requests) {
            int  cu = comp[req[0]];
            int cv = comp[req[1]];

            if(cu== cv) {
                result.push_back(true);
                continue;
            }
            bool ok = true;
            for(auto& r : restrictions) {
                int cx = comp[r[0]];
                int cy = comp[r[1]];
                if ((cx == cu && cy == cv) || (cx == cv && cy == cu)) {
                    ok = false;
                    break;
                }
            }

            if(ok) {
                for (int i = 0; i < n; i++)
                    if (comp[i] == cu) comp[i] = cv;
            }
            result.push_back(ok);
        }
        return result;
    }
};