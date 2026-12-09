class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool ok[128][128] = {};
        for (int i = 0; i < 128; ++i) ok[i][i] = 1;
        for (auto& m : mappings) ok[m[0]][m[1]] = 1;
        for (int i = 0; i + sub.size() <= s.size(); ++i) {
            int j = 0;
            while (j < sub.size() && ok[sub[j]][s[i + j]]) ++j;
            if (j == sub.size()) return true;
        }
        return false;
    }
};
