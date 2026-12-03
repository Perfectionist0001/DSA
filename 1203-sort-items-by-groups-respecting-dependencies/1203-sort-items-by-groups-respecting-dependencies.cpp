class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++)
            if (group[i] == -1) group[i] = m++;
        vector<vector<int>> ga(m), ia(n);
        vector<int> gd(m), id(n);
        for (int i = 0; i < n; i++) {
            for (int x : beforeItems[i]) {
                if (group[x] == group[i]) {
                    ia[x].push_back(i);
                    id[i]++;
                } else {
                    ga[group[x]].push_back(group[i]);
                    gd[group[i]]++;
                }
            }
        }
        auto topo = [](vector<vector<int>>& adj, vector<int>& deg, int n) {
            queue<int> q;
            vector<int> ans;
            for (int i = 0; i < n; i++)
                if (deg[i] == 0) q.push(i);
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                ans.push_back(u);
                for (int v : adj[u])
                    if (--deg[v] == 0) q.push(v);
            }
            return ans;
        };
        vector<int> g = topo(ga, gd, m);
        if (g.size() != m) return {};
        vector<vector<int>> items(m);
        for (int i = 0; i < n; i++)
            items[group[i]].push_back(i);
        vector<int> ans;
        for (int x : g) {
            vector<int> temp;
            queue<int> q;
            for (int i : items[x])
                if (id[i] == 0) q.push(i);
            while (!q.empty()) {
                int u = q.front();
                q.pop();
                temp.push_back(u);
                for (int v : ia[u])
                    if (--id[v] == 0) q.push(v);
            }
            if (temp.size() != items[x].size()) return {};
            for (int i : temp)
                ans.push_back(i);
        }
        return ans;
    }
};


