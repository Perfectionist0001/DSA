class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size(), ans = 0;
        long long total = accumulate(nums.begin(), nums.end(), 0LL), left = 0, best = LLONG_MAX;
        for (int i = 0; i < n; ++i) {
            left += nums[i];
            long long lAvg = left / (i + 1);
            long long rAvg = (i + 1 < n) ? (total - left) / (n - i - 1) : 0;
            long long diff = abs(lAvg - rAvg);
            if (diff < best) best = diff, ans = i;
        }
        return ans;
    }
};