class Solution {
public:
    string removeDuplicateLetters(string s){
        vector<int>f(26,0);
        vector<bool>vis(26,false);
        string ans="";
        for(char c:s)f[c-'a']++;
        for(char c:s){
            f[c-'a']--;
            if(vis[c-'a'])continue;
            while(!ans.empty()&&ans.back()>c&&f[ans.back()-'a']>0){
                vis[ans.back()-'a']=false;
                ans.pop_back();
            }
            ans.push_back(c);
            vis[c-'a']=true;
        }
        return ans;
    }
};