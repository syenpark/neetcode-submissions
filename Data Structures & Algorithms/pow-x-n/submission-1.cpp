class Solution {
public:
    double myPow(double x, int n) {
        if (n < 0) {
            x = 1 / x;
            long long n = -n;
        }

        double result = 1.0;

        while (n) {
            if (n % 2) {
                result *= x;
            }

            x *= x;
            n = int(n/2);
        }

        return result;
    }
};
