class Solution {
public:
    vector<string>a={"","One","Two","Three","Four","Five","Six","Seven","Eight","Nine","Ten","Eleven","Twelve","Thirteen","Fourteen","Fifteen","Sixteen","Seventeen","Eighteen","Nineteen"};
    vector<string>b={"","","Twenty","Thirty","Forty","Fifty","Sixty","Seventy","Eighty","Ninety"};
    string solve(int n){
        if(n==0)return "";
        if(n<20)return a[n]+" ";
        if(n<100)return b[n/10]+" "+solve(n%10);
        if(n<1000)return a[n/100]+" Hundred "+solve(n%100);
        if(n<1000000)return solve(n/1000)+"Thousand "+solve(n%1000);
        if(n<1000000000)return solve(n/1000000)+"Million "+solve(n%1000000);
        return solve(n/1000000000)+"Billion "+solve(n%1000000000);
    }
    string numberToWords(int num){
        if(num==0)return "Zero";
        string ans=solve(num);
        ans.pop_back();
        return ans;
    }
};