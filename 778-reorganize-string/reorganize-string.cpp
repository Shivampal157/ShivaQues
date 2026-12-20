class Solution {
public:
    string reorganizeString(string s){
        vector<int>f(26,0);
        for(char c:s)f[c-'a']++;
        priority_queue<pair<int,char>>pq;
        for(int i=0;i<26;i++){
            if(f[i])pq.push({f[i],char('a'+i)});
        }
        string ans="";
        while(pq.size()>1){
            auto [a,x]=pq.top();
            pq.pop();
            auto [b,y]=pq.top();
            pq.pop();
            ans+=x;
            ans+=y;
            if(--a)pq.push({a,x});
            if(--b)pq.push({b,y});
        }
        if(!pq.empty()){
            if(pq.top().first>1)return "";
            ans+=pq.top().second;
        }
        return ans;
    }
};