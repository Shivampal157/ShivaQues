class Solution {
public:
    bool canMakeSubsequence(string s,string t){
        int n=s.size(),a=0,b=0;
        if(n>t.size())return false;
        for(char c:t){
            if(b<n&&s[b]==c)b++;
            if(a<n)b=max(b,a+1);
            if(a<n&&s[a]==c)a++;
            if(b==n)return true;
        }
        return b==n;
    }
};