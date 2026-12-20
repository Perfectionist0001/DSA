class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> a(n + 1, 0), b(n + 1, 0);
        for (int i = 0; i < n; i++) {
            a[i + 1] = a[i] + nums[i];
            b[i + 1] = b[i] + cost[i];
        }
        vector<long long> dp(n + 1, LLONG_MAX);
        dp[n] = 0;
        for (int i = n - 1; i >= 0; i--) {
            for (int j = i; j < n; j++) {
                long long x = a[j + 1] * (b[j + 1] - b[i]);
                long long y = 1LL * k * (b[n] - b[i]);
                dp[i] = min(dp[i], x + y + dp[j + 1]);
            }
        }
        return dp[0];
    }
};