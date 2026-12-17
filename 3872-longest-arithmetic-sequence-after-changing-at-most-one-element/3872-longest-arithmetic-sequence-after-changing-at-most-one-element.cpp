class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size(), ans = 3;
        vector<int> L(n, 1), R(n, 1);
        L[1] = R[n - 2] = 2;

        for (int i = 2; i < n; ++i)
            L[i] = (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2]) ? L[i - 1] + 1 : 2;
        for (int i = n - 3; i >= 0; --i)
            R[i] = (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1]) ? R[i + 1] + 1 : 2;

        for (int i = 0; i < n; ++i) {
            if (i) ans = max(ans, L[i - 1] + 1);
            if (i + 1 < n) ans = max(ans, R[i + 1] + 1);
            if (i && i + 1 < n && (nums[i + 1] - nums[i - 1]) % 2 == 0) {
                int d = (nums[i + 1] - nums[i - 1]) / 2;
                int l = (i >= 2 && nums[i - 1] - nums[i - 2] == d) ? L[i - 1] : 1;
                int r = (i + 2 < n && nums[i + 2] - nums[i + 1] == d) ? R[i + 1] : 1;
                ans = max(ans, l + 1 + r);
            }
        }
        return ans;
    }
};