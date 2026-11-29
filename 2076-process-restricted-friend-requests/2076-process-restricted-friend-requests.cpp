class Solution {
public:
    vector<int> p;
    int find(int x) {
        if (p[x] == x) return x;
        return p[x] = find(p[x]);
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        p.resize(n);
        for (int i = 0; i < n; i++) p[i] = i;
        vector<bool> ans;
        for (auto r : requests) {
            int u = find(r[0]), v = find(r[1]);
            bool ok = true;
            for (auto x : restrictions) {
                int a = find(x[0]), b = find(x[1]);
                if ((u == a && v == b) || (u == b && v == a)) {
                    ok = false;
                    break;
                }
            }
            ans.push_back(ok);
            if (ok) p[u] = v;
        }
        return ans;
    }
};


