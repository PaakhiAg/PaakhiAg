class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();
        vector<vector<int>> ans;

        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (land[r][c] == 1) {
                    int r2 = r;
                    int c2 = c;

                    // Extend right to find bottom-right column
                    while (c2 + 1 < n && land[r][c2 + 1] == 1) {
                        ++c2;
                    }

                    // Extend down to find bottom-right row
                    while (r2 + 1 < m && land[r2 + 1][c] == 1) {
                        ++r2;
                    }

                    // Mark the entire rectangle as visited
                    for (int i = r; i <= r2; ++i) {
                        for (int j = c; j <= c2; ++j) {
                            land[i][j] = 0;
                        }
                    }

                    ans.push_back({r, c, r2, c2});
                }
            }
        }

        return ans;
    }
};