class Solution {
public:
    int longestArithmetic(vector<int>&nums){
        int n=nums.size(),ans=2;
        vector<int>l(n,1),r(n,1);
        l[1]=r[n-2]=2;
        for(int i=2;i<n;i++){
            l[i]=2;
            if(nums[i]-nums[i-1]==nums[i-1]-nums[i-2])
                l[i]=l[i-1]+1;
        }
        for(int i=n-3;i>=0;i--){
            r[i]=2;
            if(nums[i+1]-nums[i]==nums[i+2]-nums[i+1])
                r[i]=r[i+1]+1;
        }
        for(int i=0;i<n;i++){
            if(i>0)ans=max(ans,l[i-1]+1);
            if(i+1<n)ans=max(ans,r[i+1]+1);
            if(i==0||i==n-1)continue;
            int d=nums[i+1]-nums[i-1];
            if(d%2)continue;
            d/=2;
            int a=1,b=1;
            if(i>=2&&nums[i-1]-nums[i-2]==d)
                a=l[i-1];
            if(i+2<n&&nums[i+2]-nums[i+1]==d)
                b=r[i+1];
            ans=max(ans,a+b+1);
        }
        return ans;
    }
};