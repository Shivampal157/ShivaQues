class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>&bulbs){
        vector<int>ans;
        vector<int>f(101,0);
        for(int x:bulbs){
            f[x]++;
        }
        for(int i=1;i<=100;i++){
            if(f[i]%2!=0){
                ans.push_back(i);
            }
        }
        return ans;
    }
};