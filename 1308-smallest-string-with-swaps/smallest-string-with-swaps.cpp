class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<int> p(n);
        for (int i = 0; i < n; i++) p[i] = i;
        auto find = [&](int x) {
            while (p[x] != x) {
                p[x] = p[p[x]];
                x = p[x];
            }
            return x;
        };
        for (auto& pr : pairs) {
            int a = find(pr[0]), b = find(pr[1]);
            if (a != b) p[a] = b;
        }
        vector<vector<int>> comp(n);
        for (int i = 0; i < n; i++) {
            comp[find(i)].push_back(i);
        }
        for (int i = 0; i < n; i++) {
            if (comp[i].size() <= 1) continue;
            string t;
            t.reserve(comp[i].size());
            for (int idx : comp[i]) t.push_back(s[idx]);
            sort(t.begin(), t.end());
            for (int j = 0; j < (int)comp[i].size(); j++) {
                s[comp[i][j]] = t[j];
            }
        }
        return s;
    }
};