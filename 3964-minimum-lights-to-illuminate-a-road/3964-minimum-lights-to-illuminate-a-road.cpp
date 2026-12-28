class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            if (lights[i] > 0) {
                diff[max(0, i - lights[i])]++;
                diff[min(n - 1, i + lights[i]) + 1]--;
            }
        }
        int ans = 0, cur = 0, skipUntil = -1;
        for (int i = 0; i < n; ++i) {
            cur += diff[i];
            if (cur == 0 && i > skipUntil) {
                ++ans;
                skipUntil = i + 2;
            }
        }
        return ans;
    }
};