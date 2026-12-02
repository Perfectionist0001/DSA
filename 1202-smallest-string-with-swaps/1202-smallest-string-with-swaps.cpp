class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& p) {
        int n = s.size();
        vector<vector<int>> g(n);
        for (auto x : p) g[x[0]].push_back(x[1]), g[x[1]].push_back(x[0]);
        vector<int> v(n);
        for (int i = 0; i < n; i++) {
            if (v[i]) continue;
            vector<int> a;
            string b;
            queue<int> q;
            q.push(i); v[i] = 1;
            while (q.size()) {
                int u = q.front(); q.pop();
                a.push_back(u); b += s[u];
                for (int x : g[u])
                    if (!v[x]) v[x] = 1, q.push(x);
            }
            sort(a.begin(), a.end());
            sort(b.begin(), b.end());
            for (int j = 0; j < a.size(); j++) s[a[j]] = b[j];
        }
        return s;
    }
};



