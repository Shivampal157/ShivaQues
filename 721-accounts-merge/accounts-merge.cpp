class Solution {
public:
    vector<int>p;
    int find(int x){
        if(p[x]==x)return x;
        return p[x]=find(p[x]);
    }
    vector<vector<string>> accountsMerge(vector<vector<string>>&accounts){
        int n=accounts.size();
        p.resize(n);
        iota(p.begin(),p.end(),0);
        unordered_map<string,int>mp;
        for(int i=0;i<n;i++){
            for(int j=1;j<accounts[i].size();j++){
                string s=accounts[i][j];
                if(mp.count(s))p[find(i)]=find(mp[s]);
                else mp[s]=i;
            }
        }
        vector<vector<string>>g(n),ans;
        for(auto &[s,i]:mp)g[find(i)].push_back(s);
        for(int i=0;i<n;i++){
            if(g[i].empty())continue;
            sort(g[i].begin(),g[i].end());
            g[i].insert(g[i].begin(),accounts[i][0]);
            ans.push_back(g[i]);
        }
        return ans;
    }
};