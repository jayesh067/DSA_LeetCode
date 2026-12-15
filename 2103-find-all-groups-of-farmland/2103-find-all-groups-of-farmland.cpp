
class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                // Check if this is the top-left corner
                if (land[i][j] == 1) {

                    // Find bottom-right corner
                    int r = i;
                    int c = j;

                    while (r + 1 < m && land[r + 1][j] == 1) {
                        r++;
                    }

                    while (c + 1 < n && land[i][c + 1] == 1) {
                        c++;
                    }

                    // Store coordinates
                    ans.push_back({i, j, r, c});

                    // Mark the entire group as visited
                    for (int x = i; x <= r; x++) {
                        for (int y = j; y <= c; y++) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }

        return ans;
    }
};
