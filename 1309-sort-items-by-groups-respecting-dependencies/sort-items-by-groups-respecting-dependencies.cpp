class Solution {
    vector<int> topoSort(vector<vector<int>>& graph, vector<int>& indegree) {
        queue<int> q;
        for (int i = 0; i < (int)indegree.size(); i++) {
            if (indegree[i] == 0) q.push(i);
        }
        vector<int> res;
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            res.push_back(u);
            for (int v : graph[u]) {
                if (--indegree[v] == 0) q.push(v);
            }
        }
        return res.size() == indegree.size() ? res : vector<int>{};
    }
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int groupId = m;
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) group[i] = groupId++;
        }
        vector<vector<int>> itemGraph(n), groupGraph(groupId);
        vector<int> itemIndegree(n, 0), groupIndegree(groupId, 0);
        for (int curr = 0; curr < n; curr++) {
            for (int prev : beforeItems[curr]) {
                itemGraph[prev].push_back(curr);
                itemIndegree[curr]++;
                if (group[curr] != group[prev]) {
                    groupGraph[group[prev]].push_back(group[curr]);
                    groupIndegree[group[curr]]++;
                }
            }
        }
        vector<int> itemOrder = topoSort(itemGraph, itemIndegree);
        vector<int> groupOrder = topoSort(groupGraph, groupIndegree);
        if (itemOrder.empty() || groupOrder.empty()) return {};
        vector<vector<int>> orderedGroups(groupId);
        for (int item : itemOrder) {
            orderedGroups[group[item]].push_back(item);
        }
        vector<int> ans;
        for (int g : groupOrder) {
            for (int item : orderedGroups[g]) {
                ans.push_back(item);
            }
        }
        return ans;
    }
};