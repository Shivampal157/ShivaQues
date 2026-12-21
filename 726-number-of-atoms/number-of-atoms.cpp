class Solution {
public:
    string countOfAtoms(string formula){
        stack<map<string,int>>st;
        st.push({});
        int n=formula.size(),i=0;
        while(i<n){
            if(formula[i]=='('){
                st.push({});
                i++;
            }
            else if(formula[i]==')'){
                i++;
                int x=0;
                while(i<n&&isdigit(formula[i])){
                    x=x*10+formula[i++]-'0';
                }
                if(x==0)x=1;
                auto mp=st.top();
                st.pop();
                for(auto &[s,c]:mp)st.top()[s]+=c*x;
            }
            else{
                string s="";
                s+=formula[i++];
                while(i<n&&islower(formula[i])){
                    s+=formula[i++];
                }
                int x=0;
                while(i<n&&isdigit(formula[i])){
                    x=x*10+formula[i++]-'0';
                }
                st.top()[s]+=(x==0?1:x);
            }
        }
        string ans="";
        for(auto &[s,c]:st.top()){
            ans+=s;
            if(c>1)ans+=to_string(c);
        }
        return ans;
    }
};