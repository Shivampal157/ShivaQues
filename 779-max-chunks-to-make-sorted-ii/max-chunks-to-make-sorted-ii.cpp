class Solution {
public:
    int maxChunksToSorted(vector<int>&arr){
        int n=arr.size(),ans=0,mx=INT_MIN;
        vector<int>mn(n+1,INT_MAX);
        for(int i=n-1;i>=0;i--){
            mn[i]=min(arr[i],mn[i+1]);
        }
        for(int i=0;i<n;i++){
            mx=max(mx,arr[i]);
            if(mx<=mn[i+1])ans++;
        }
        return ans;
    }
};