class Solution {
public:
    int strongPasswordChecker(string password){
        int n=password.size(),l=0,u=0,d=0;
        for(char c:password){
            if(islower(c))l=1;
            else if(isupper(c))u=1;
            else if(isdigit(c))d=1;
        }
        int missing=3-l-u-d;
        int rep=0,one=0,two=0;
        for(int i=0;i<n;){
            int j=i;
            while(j<n&&password[j]==password[i])j++;
            int len=j-i;
            if(len>=3){
                rep+=len/3;
                if(len%3==0)one++;
                else if(len%3==1)two++;
            }
            i=j;
        }
        if(n<6)return max(missing,6-n);
        if(n<=20)return max(missing,rep);
        int del=n-20,k=del;
        int x=min(k,one);
        rep-=x;
        k-=x;
        x=min(k/2,two);
        rep-=x;
        k-=2*x;
        rep-=min(rep,k/3);
        return del+max(missing,rep);
    }
};