class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n = pairs.size();
        unordered_map<int, vector<int>> g;
        unordered_map<int, int> d;
        g.reserve(n * 2);
        d.reserve(n * 2);

        for (auto& p : pairs) {
            g[p[0]].push_back(p[1]);
            d[p[0]]++;
            d[p[1]]--;
        }

        int s = pairs[0][0];
        for (auto& [k, v] : d) {
            if (v == 1) { s = k; break; }
        }

        vector<int> path;
        path.reserve(n + 1);
        vector<pair<int, int>> st; // {node, incoming_edge_partner}
        st.reserve(n + 1);
        st.push_back({s, -1});

        while (!st.empty()) {
            int u = st.back().first;
            auto it = g.find(u);
            if (it != g.end() && !it->second.empty()) {
                int v = it->second.back();
                it->second.pop_back();
                st.push_back({v, u});
            } else {
                path.push_back(u);
                st.pop_back();
            }
        }

        reverse(path.begin(), path.end());
        vector<vector<int>> ans;
        ans.reserve(n);
        for (int i = 0; i < n; ++i) ans.push_back({path[i], path[i + 1]});
        return ans;
    }
};