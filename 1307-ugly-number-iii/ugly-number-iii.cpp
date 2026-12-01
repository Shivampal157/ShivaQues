class Solution {
    long long safeLcm(long long x, long long y) {
        long long g = std::gcd(x, y);
        if (x / g > 2000000000LL / y) return 2000000001LL;
        return (x / g) * y;
    }

public:
    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = safeLcm(a, b);
        long long bc = safeLcm(b, c);
        long long ac = safeLcm(a, c);
        long long abc = safeLcm(ab, c);

        long long lo = 1, hi = 2000000000LL;
        while (lo < hi) {
            long long mid = lo + (hi - lo) / 2;
            long long cnt = mid / a + mid / b + mid / c
                          - mid / ab - mid / bc - mid / ac
                          + mid / abc;
            if (cnt >= n) hi = mid;
            else lo = mid + 1;
        }
        return (int)lo;
    }
};