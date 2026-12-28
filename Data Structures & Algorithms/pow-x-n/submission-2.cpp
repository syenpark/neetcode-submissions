class Solution {
public:
    double myPow(double x, int n) {
        long long N = n;
        
        if (n < 0) {
            x = 1 / x;
            N = -N;
        }

        double result = 1.0;

        while (N) {
            if (N % 2) {
                result *= x;
            }

            x *= x;
            N /= 2;
        }

        return result;
    }
};
