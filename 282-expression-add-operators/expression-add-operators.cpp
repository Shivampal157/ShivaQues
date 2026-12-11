class Solution {
public:
    vector<string>ans;
    void solve(string &s,int target,int i,long long val,long long prev,string str){
        if(i==s.size()){
            if(val==target)ans.push_back(str);
            return;
        }
        for(int j=i;j<s.size();j++){
            if(j>i&&s[i]=='0')break;
            string cur=s.substr(i,j-i+1);
            long long x=stoll(cur);
            if(i==0)solve(s,target,j+1,x,x,cur);
            else{
                solve(s,target,j+1,val+x,x,str+"+"+cur);
                solve(s,target,j+1,val-x,-x,str+"-"+cur);
                solve(s,target,j+1,val-prev+prev*x,prev*x,str+"*"+cur);
            }
        }
    }
    vector<string> addOperators(string num,int target){
        ans.clear();
        solve(num,target,0,0,0,"");
        return ans;
    }
};