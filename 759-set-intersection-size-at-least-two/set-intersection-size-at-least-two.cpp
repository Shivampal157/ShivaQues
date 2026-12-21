class Solution {
public:
    int intersectionSizeTwo(vector<vector<int>>&intervals){
        sort(intervals.begin(),intervals.end(),[](auto &a,auto &b){
            if(a[1]==b[1])return a[0]>b[0];
            return a[1]<b[1];
        });
        int x=-1,y=-1,ans=0;
        for(auto &v:intervals){
            int l=v[0],r=v[1];
            if(l>y){
                ans+=2;
                x=r-1;
                y=r;
            }
            else if(l>x){
                ans++;
                x=y;
                y=r;
            }
        }
        return ans;
    }
};