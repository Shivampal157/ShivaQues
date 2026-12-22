class Solution {
public:
    unordered_map<string,vector<string>>mp;
    vector<string>ans;
    void dfs(string s){
        while(!mp[s].empty()){
            string t=mp[s].back();
            mp[s].pop_back();
            dfs(t);
        }
        ans.push_back(s);
    }
    vector<string> findItinerary(vector<vector<string>>&tickets){
        for(auto &v:tickets)mp[v[0]].push_back(v[1]);
        for(auto &[s,v]:mp)sort(v.rbegin(),v.rend());
        dfs("JFK");
        reverse(ans.begin(),ans.end());
        return ans;
    }
};