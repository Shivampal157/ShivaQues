class Solution {
    int memo[31][31][31];
    string a, b;
    bool solve(int i, int j, int len) {
        if (memo[i][j][len] != -1) return memo[i][j][len];
        if (len == 1) return memo[i][j][len] = (a[i] == b[j]);
        int cnt[26] = {0};
        for (int k = 0; k < len; k++) {
            cnt[a[i + k] - 'a']++;
            cnt[b[j + k] - 'a']--;
        }
        for (int c = 0; c < 26; c++) {
            if (cnt[c] != 0) return memo[i][j][len] = 0;
        }
        for (int k = 1; k < len; k++) {
            if ((solve(i, j, k) && solve(i + k, j + k, len - k)) ||
                (solve(i, j + len - k, k) && solve(i + k, j, len - k))) {
                return memo[i][j][len] = 1;
            }
        }
        return memo[i][j][len] = 0;
    }
public:
    bool isScramble(string s1, string s2) {
        int n = s1.size();
        a = s1;
        b = s2;
        memset(memo, -1, sizeof(memo));
        return solve(0, 0, n);
    }
};