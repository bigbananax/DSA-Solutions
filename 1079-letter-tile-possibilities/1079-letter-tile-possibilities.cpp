class Solution {
    int  ans = 0; 
private:
    void count(vector<bool>&visited, string &tiles){
        unordered_set<char>st;
        for(int i = 0; i<tiles.size(); ++i){
            if(visited[i] || st.count(tiles[i])) continue;
            visited[i] = true;
            st.insert(tiles[i]);
            ans++;
            count(visited,tiles);
            visited[i] = false;
        }
    }
public:
    int numTilePossibilities(string tiles) {
        int n = tiles.size();
        vector<bool>visited(n,false);
        count(visited, tiles);
        return ans;

        
    }
};