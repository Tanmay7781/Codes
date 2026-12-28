#include <algorithm>
using namespace std;

class Solution {
public:
    int divide(int dividend, int divisor) {
        if(dividend == INT_MIN && divisor == -1)
            return INT_MAX;
        
        long a = labs(dividend);
        long b = labs(divisor);
        long result = 0;

        while(a>=b)
        {
            long temp = b;
            long multiple = 1;

            while(a>=(temp << 1))
            {
                temp<<=1;
                multiple<<=1;
            }
            a-=temp;
            result+=multiple;
        }

        if((dividend<0) ^ (divisor<0))
            result = -result;

        return result;
    }
};

class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == divisor)
            return 1;
        bool sign = true;
        if (dividend < 0 && divisor > 0)
            sign = false;
        if (dividend > 0 && divisor < 0)
            sign = false;

        long n = labs((long)dividend);
        long d = labs((long)divisor);
        long ans = 0;

        while (n >= d) {
            int count = 0;
            while (n >= (d << (count + 1))) {
                count++;
            }
            ans += 1L << count;
            n -= d << count;
        }

        if (ans >= INT_MAX && sign == true)
            return INT_MAX;
        if (ans > (long long)INT_MAX + 1 && sign == false)
            return INT_MIN;

        return sign ? ans : (-ans);
    }
};