#include <vector>
#include <unordered_map>
#include <string>
#include <algorithm>
using namespace std;

class Solution
{
public:
    int minDeletion(string s, int k)
    {
        unordered_map<char, int> mpp;
        vector<int> freq;
        int count = 0, res = 0;

        for (char x : s)
            mpp[x]++;

        for (auto it : mpp)
        {
            freq.push_back(it.second);
            count++;
        }

        sort(freq.begin(), freq.end());

        int i = 0;

        while (count > k && i < freq.size())
        {
            res += freq[i];
            count--;
            i++;
        }

        return res;
    }
};