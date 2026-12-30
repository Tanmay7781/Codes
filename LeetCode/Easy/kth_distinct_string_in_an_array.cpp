#include <vector>
#include <unordered_map>
#include <string>
using namespace std;

class Solution
{
public:
    string kthDistinct(vector<string> &arr, int k)
    {
        unordered_map<string, int> freq;
        int count = 0, n = arr.size();

        for (string x : arr)
            freq[x]++;

        for (int i = 0; i < n; i++)
        {
            if (freq[arr[i]] == 1)
            {
                count++;
                if (count == k)
                {
                    return arr[i];
                }
            }
        }

        return "";
    }
};