class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> pre(n), dp(1 << n, -1);
        for (auto& e : edges)
            pre[e[1]] |= 1 << e[0];
        dp[0] = 0;
        for (int m = 0; m < (1 << n); ++m) {
            if (dp[m] < 0)
                continue;
            int pos = __builtin_popcount(m) + 1;
            for (int u = 0; u < n; ++u)
                if (!(m >> u & 1) && (pre[u] & m) == pre[u])
                    dp[m | 1 << u] =
                        max(dp[m | 1 << u], dp[m] + score[u] * pos);
        }
        return dp.back();
    }
};
