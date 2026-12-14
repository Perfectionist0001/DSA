#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        int ans = 0;

        vector<vector<int>> dp(m, vector<int>(n, 0));
        for (int r = m - 1; r >= 0; --r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 0) continue;
                int belowLeft = (r + 1 < m && c - 1 >= 0) ? dp[r + 1][c - 1] : 0;
                int belowMid  = (r + 1 < m) ? dp[r + 1][c] : 0;
                int belowRight = (r + 1 < m && c + 1 < n) ? dp[r + 1][c + 1] : 0;
                dp[r][c] = 1 + min({belowLeft, belowMid, belowRight});
                if (dp[r][c] > 1) ans += dp[r][c] - 1;
            }
        }

        dp.assign(m, vector<int>(n, 0));
        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (grid[r][c] == 0) continue;
                int aboveLeft = (r - 1 >= 0 && c - 1 >= 0) ? dp[r - 1][c - 1] : 0;
                int aboveMid  = (r - 1 >= 0) ? dp[r - 1][c] : 0;
                int aboveRight = (r - 1 >= 0 && c + 1 < n) ? dp[r - 1][c + 1] : 0;
                dp[r][c] = 1 + min({aboveLeft, aboveMid, aboveRight});
                if (dp[r][c] > 1) ans += dp[r][c] - 1;
            }
        }

        return ans;
    }
};