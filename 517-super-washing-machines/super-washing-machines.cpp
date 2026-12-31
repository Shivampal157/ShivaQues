class Solution {
public:
    int findMinMoves(vector<int>& machines) {
        int n=machines.size(),sum=accumulate(machines.begin(),machines.end(),0);
        if(sum%n)return -1;

        int avg=sum/n,bal=0,ans=0;

        for(int x:machines){
            int diff=x-avg;
            bal+=diff;
            ans=max(ans,max(abs(bal),diff));
        }
        return ans;
    }
};