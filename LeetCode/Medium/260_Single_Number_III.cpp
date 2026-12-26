#include <vector>
using namespace std;

class Solution
{
public:
    vector<int> singleNumber(vector<int> &nums)
    {
        long long xorr = 0, xorr1 = 0, xorr2 = 0;

        for (int x : nums)
            xorr = xorr ^ x;

        long long mask = xorr & (-xorr);

        for (int x : nums)
        {
            if ((x & mask) == 0)
                xorr1 = xorr1 ^ x;
            else
                xorr2 = xorr2 ^ x;
        }

        return {(int)xorr1, (int)xorr2};
    }
};