class Solution {
public:
    long long appealSum(string s){
        vector<int>last(26,-1);
        long long ans=0,sum=0;
        for(int i=0;i<s.size();i++){
            int x=s[i]-'a';
            sum+=i-last[x];
            ans+=sum;
            last[x]=i;
        }
        return ans;
    }
};