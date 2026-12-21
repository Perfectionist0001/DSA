class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int m = s1.size(), n = s2.size();
        static int8_t memo[41][41][2001];
        memset(memo, -1, sizeof(memo));
        auto dfs = [&](auto& self, int i, int j, int diff) -> bool {
            if (i == m && j == n) return diff == 0;
            int8_t& res = memo[i][j][diff + 1000];
            if (res != -1) return res;
            if (diff == 0 && i < m && j < n && s1[i] == s2[j]) {
                if (self(self, i + 1, j + 1, 0)) return res = 1;
            }
            if (diff <= 0 && i < m && isdigit(s1[i])) {
                int val = 0;
                for (int k = i; k < m && k < i + 3 && isdigit(s1[k]); ++k) {
                    val = val * 10 + (s1[k] - '0');
                    if (self(self, k + 1, j, diff + val)) return res = 1;
                }
            }
            if (diff >= 0 && j < n && isdigit(s2[j])) {
                int val = 0;
                for (int k = j; k < n && k < j + 3 && isdigit(s2[k]); ++k) {
                    val = val * 10 + (s2[k] - '0');
                    if (self(self, i, k + 1, diff - val)) return res = 1;
                }
            }
            if (diff > 0 && j < n && isalpha(s2[j])) {
                if (self(self, i, j + 1, diff - 1)) return res = 1;
            }
            if (diff < 0 && i < m && isalpha(s1[i])) {
                if (self(self, i + 1, j, diff + 1)) return res = 1;
            }
            return res = 0;
        };
        return dfs(dfs, 0, 0, 0);
    }
};

