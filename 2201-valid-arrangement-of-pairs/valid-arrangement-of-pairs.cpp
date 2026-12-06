class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> deg;
        adj.reserve(pairs.size());
        deg.reserve(pairs.size());
        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            deg[p[0]]++;
            deg[p[1]]--;
        }
        int start = pairs[0][0];
        for (auto& [node, d] : deg) {
            if (d == 1) {
                start = node;
                break;
            }
        }
        vector<int> st = {start}, path;
        path.reserve(pairs.size() + 1);
        while (!st.empty()) {
            int u = st.back();
            auto it = adj.find(u);
            if (it != adj.end() && !it->second.empty()) {
                int v = it->second.back();
                it->second.pop_back();
                st.push_back(v);
            } else {
                path.push_back(u);
                st.pop_back();
            }
        }
        reverse(path.begin(), path.end());
        vector<vector<int>> ans;
        ans.reserve(pairs.size());
        for (int i = 0; i + 1 < (int)path.size(); i++) {
            ans.push_back({path[i], path[i + 1]});
        }
        return ans;
    }
};