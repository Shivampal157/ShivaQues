class Solution {
public:
    long long minimumCost(vector<int>&nums,vector<int>&cost,int k){
        int n=nums.size();
        vector<long long>a(n+1,0),b(n+1,0),dp(n+1,LLONG_MAX);
        for(int i=0;i<n;i++){
            a[i+1]=a[i]+nums[i];
            b[i+1]=b[i]+cost[i];
        }
        dp[0]=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<i;j++){
                long long x=a[i]*(b[i]-b[j])+k*(b[n]-b[j]);
                dp[i]=min(dp[i],dp[j]+x);
            }
        }
        return dp[n];
    }
};