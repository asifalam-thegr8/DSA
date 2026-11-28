#include <vector>
#include <algorithm>

using namespace std;

class Solution {
public:
    int deleteGreatestValue(vector<vector<int>>& grid) {
        int ans = 0;
        int m = grid.size();
        int n = grid[0].size();
        
        for (int i = 0; i < m; ++i) {
            sort(grid[i].begin(), grid[i].end());
        }

        for (int j = 0; j < n; ++j) {
            int maxVal = 0;
            for (int i = 0; i < m; ++i) {
                maxVal = max(maxVal, grid[i][j]);
            }
            ans += maxVal;
        }
        
        return ans;
    }
};