#include <vector>
using namespace std;

class Solution
{
public:
    long long subArrayRanges(vector<int> &nums)
    {
        long long sum = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++)
        {
            int mn = INT_MAX;
            int mx = INT_MIN;
            for (int j = i; j < n; j++)
            {
                mn = min(mn, nums[j]);
                mx = max(mx, nums[j]);

                sum += (long long)(mx - mn);
            }
        }

        return sum;
    }
};