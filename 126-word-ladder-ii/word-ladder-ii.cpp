class Solution {
    vector<vector<string>> ans;
    unordered_map<string, vector<string>> parents;
    void dfs(string& word, string& beginWord, vector<string>& path) {
        if (word == beginWord) {
            vector<string> res = path;
            reverse(res.begin(), res.end());
            ans.push_back(move(res));
            return;
        }
        for (string& p : parents[word]) {
            path.push_back(p);
            dfs(p, beginWord, path);
            path.pop_back();
        }
    }
public:
    vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string> dict(wordList.begin(), wordList.end());
        if (!dict.count(endWord)) return {};
        dict.erase(beginWord);
        unordered_set<string> level = {beginWord};
        bool found = false;
        while (!level.empty() && !found) {
            unordered_set<string> nextLevel;
            for (const string& w : level) {
                string cur = w;
                for (int i = 0; i < (int)cur.size(); i++) {
                    char orig = cur[i];
                    for (char c = 'a'; c <= 'z'; c++) {
                        if (c == orig) continue;
                        cur[i] = c;
                        if (dict.count(cur)) {
                            nextLevel.insert(cur);
                            parents[cur].push_back(w);
                            if (cur == endWord) found = true;
                        }
                    }
                    cur[i] = orig;
                }
            }
            for (const string& w : nextLevel) dict.erase(w);
            level = move(nextLevel);
        }
        if (!found) return {};
        vector<string> path = {endWord};
        dfs(endWord, beginWord, path);
        return ans;
    }
};