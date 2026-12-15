class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;

        int n = land.size();
        int m = land[0].size();

        for(int i = 0; i<n; i++){
            for(int j = 0; j<m; j++){
                if(land[i][j] == 0) continue;
                if(i>0 && land[i-1][j] == 1) continue;
                if(j>0 && land[i][j-1] == 1) continue;

                int r = i+1, c = j+1;
                while(r <n && land[r][j] == 1) r++;
                while(c<m && land[i][c] == 1) c++;
                ans.push_back({i,j,r-1,c-1});
            }
        }

        return ans;
    }
};