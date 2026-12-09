class Solution {
public:
    double myPow(double x, int n) {
         long long N = n;
        if (N < 0) {
            N = -N;
        }
        long double ans = 1;
        long double base = x;
        while (N>0){
          if ( N&1){
            ans = ans *base;
            }
            base=base*base;
            N=N>>1;

        }
        
        return (n < 0) ? (double)(1.0L / ans) : (double)ans;

        
    }
};