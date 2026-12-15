class Solution {
public:
    int dirx[4] = {-1, 0, 1, 0};
    int diry[4] = {0, 1, 0, -1};

    void solve(int i, int j, int n, int m, int &row, int &col, vector<vector<int>>& land, vector<vector<bool>>& vis) {
        if(i<0 || i>=n || j<0 || j>=m || land[i][j]!=1 || vis[i][j]) {
            return;
        }

        vis[i][j] = true;
        row = max(row, i);
        col = max(col, j);

        for(int k=0;k<4;k++) {
            int ni = i + dirx[k];
            int nj = j + diry[k];

            if(ni>=0 && ni<n && nj>=0 && nj<m && !vis[ni][nj] && land[ni][nj]==1) {
                solve(ni, nj, n, m, row, col, land, vis);
            }
        }
        return;
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size(), m=land[0].size();
        vector<vector<int>> ans;
        vector<vector<bool>> vis(n, vector<bool> (m, false));

        for(int i=0;i<n;i++) {
            for(int j=0;j<m;j++) {
                if(!vis[i][j] && land[i][j]==1) {
                    int row=0, col=0;
                    solve(i, j, n, m, row, col, land, vis);
                    ans.push_back({i, j, row, col});
                    cout<<row<<" "<<col<<endl;
                }
            }
        }

        return ans;
    }
};