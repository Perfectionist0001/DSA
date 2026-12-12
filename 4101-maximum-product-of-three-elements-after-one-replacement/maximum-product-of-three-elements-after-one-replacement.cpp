class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for (int& x : nums) x = abs(x);
        sort(nums.rbegin(), nums.rend());
        return 1LL * nums[0] * nums[1] * 100000;
    }
};