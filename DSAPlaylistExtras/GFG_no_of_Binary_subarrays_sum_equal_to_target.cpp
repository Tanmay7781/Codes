#include <vector>
using namespace std;

class Solution
{
public:
    int func(vector<int> &arr, int target)
    {
        if (target < 0)
            return 0;
        int l = 0, r = 0, sum = 0, count = 0, n = arr.size();

        while (r < n)
        {
            sum += arr[r];
            while (sum > target)
            {
                sum -= arr[l];
                l++;
            }
            count += (r - l + 1);
            r++;
        }

        return count;
    }
    int numberOfSubarrays(vector<int> &arr, int target)
    {
        // code here
        return func(arr, target) - func(arr, target - 1);
    }
};