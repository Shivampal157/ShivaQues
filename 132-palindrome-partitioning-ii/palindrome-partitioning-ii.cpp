class Solution {
public:
    int minCut(string s) {
        int n = s.size();
        vector<int> dp(n + 1);
        for (int i = 0; i <= n; i++) dp[i] = i - 1;
        for (int c = 0; c < n; c++) {
            for (int r = 0; c - r >= 0 && c + r < n && s[c - r] == s[c + r]; r++) {
                dp[c + r + 1] = min(dp[c + r + 1], dp[c - r] + 1);
            }
            for (int r = 0; c - r >= 0 && c + r + 1 < n && s[c - r] == s[c + r + 1]; r++) {
                dp[c + r + 2] = min(dp[c + r + 2], dp[c - r] + 1);
            }
        }
        return dp[n];
    }
};