class Solution {
public:
    int minDeletion(string s,int k){
        vector<int>f(26,0),a;
        for(char c:s)f[c-'a']++;
        for(int x:f){
            if(x>0)a.push_back(x);
        }
        sort(a.begin(),a.end());
        int n=a.size(),ans=0;
        for(int i=0;i<n-k;i++){
            ans+=a[i];
        }
        return ans;
    }
};