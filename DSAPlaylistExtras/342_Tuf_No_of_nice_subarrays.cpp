#include <vector>
using namespace std;

class Solution
{
public:
    int f(vector<int> &nums, int k)
    {
        int l = 0, r = 0, oddCount = 0, count = 0, n = nums.size();
        if (k < 0)
            return 0;

        while (r < n)
        {
            if (nums[r] % 2 != 0)
                oddCount++;

            while (oddCount > k)
            {
                if (nums[l] % 2 != 0)
                    oddCount--;
                l++;
            }

            count += r - l + 1;
            r++;
        }

        return count;
    }
    int numberOfOddSubarrays(vector<int> &nums, int k)
    {
        return f(nums, k) - f(nums, k - 1);
    }
};