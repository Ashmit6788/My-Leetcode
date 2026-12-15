class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>>ans;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if(land[i][j]==1 && (i==0 || land[i-1][j]==0) && (j==0 || land [i][j-1]==0)){
                    int r1 = i;
                    while(r1<m && land[r1][j]==1) r1++;
                    int r2 = r1-1;
                    int c=j;
                    while(c < n && land[i][c] == 1) c++;
                    int c2 = c-1;
                    ans.push_back({i, j, r2, c2});
                }
            }
        }
        return ans;
    }   
};