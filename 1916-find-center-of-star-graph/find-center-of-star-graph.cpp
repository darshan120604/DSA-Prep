class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int f,s;
        f = edges[0][0];
        s = edges[0][1];
        if(f == edges[1][0] || f == edges[1][1]) return f;
        return s;
    }
};