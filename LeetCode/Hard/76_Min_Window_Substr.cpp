#include <vector>
#include <string>
using namespace std;

class Solution
{
public:
    string minWindow(string s, string t)
    {
        int l = 0, r = 0, n = s.size(), count = 0, start = -1, minlen = 1e9,
            m = t.size();
        vector<int> hash(256, 0);

        for (char x : t)
            hash[x]++;

        while (r < n)
        {
            if (hash[s[r]] > 0)
                count++;
            hash[s[r]]--;

            while (count == m)
            {
                if (r - l + 1 < minlen)
                {
                    minlen = r - l + 1;
                    start = l;
                }
                hash[s[l]]++;

                if (hash[s[l]] > 0)
                    count--;

                l++;
            }

            r++;
        }

        return start == -1 ? "" : s.substr(start, minlen);
    }
};