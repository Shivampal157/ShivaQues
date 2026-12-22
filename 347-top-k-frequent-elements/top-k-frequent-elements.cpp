class Solution {
public:
    vector<int> topKFrequent(vector<int>&nums,int k){
        unordered_map<int,int>mp;
        for(int x:nums)mp[x]++;
        int n=nums.size();
        vector<vector<int>>v(n+1);
        for(auto &[x,f]:mp)v[f].push_back(x);
        vector<int>ans;
        for(int i=n;i>0;i--){
            for(int x:v[i]){
                ans.push_back(x);
                if(ans.size()==k)return ans;
            }
        }
        return ans;
    }
};