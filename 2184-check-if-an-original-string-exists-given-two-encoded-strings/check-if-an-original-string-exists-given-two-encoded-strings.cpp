class Solution {
public:
    string a,b;
    int n,m;
    vector<vector<bitset<2001>>>vis;
    bool dfs(int i,int j,int d){
        if(i==n&&j==m)return d==0;
        if(vis[i][j][d+1000])return false;
        vis[i][j][d+1000]=1;
        if(d<=0){
            int x=0;
            for(int k=i;k<n&&isdigit(a[k]);k++){
                x=x*10+a[k]-'0';
                if(dfs(k+1,j,d+x))return true;
            }
        }
        if(d>=0){
            int x=0;
            for(int k=j;k<m&&isdigit(b[k]);k++){
                x=x*10+b[k]-'0';
                if(dfs(i,k+1,d-x))return true;
            }
        }
        if(d>0&&j<m&&isalpha(b[j]))
            if(dfs(i,j+1,d-1))return true;
        if(d<0&&i<n&&isalpha(a[i]))
            if(dfs(i+1,j,d+1))return true;
        if(d==0&&i<n&&j<m&&isalpha(a[i])&&a[i]==b[j])
            if(dfs(i+1,j+1,0))return true;
        return false;
    }
    bool possiblyEquals(string s1,string s2){
        a=s1,b=s2;
        n=a.size(),m=b.size();
        vis.assign(n+1,vector<bitset<2001>>(m+1));
        return dfs(0,0,0);
    }
};