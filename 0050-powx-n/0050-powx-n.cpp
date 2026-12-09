class Solution {
public:
    double myPow(double x, int n) {
        long long N = n;
        long double base = x; // must be long double, not double
        if (N < 0) {
            base = 1.0L / base;
            N = -N;
        }
        long double ans = 1.0L;
        while (N > 0) {
            int lastBit = N & 1;
            if (lastBit) {
                ans = ans * base;
            }
            base = base * base;
            N = N >> 1;
        }
        return (double)ans;
    }
};