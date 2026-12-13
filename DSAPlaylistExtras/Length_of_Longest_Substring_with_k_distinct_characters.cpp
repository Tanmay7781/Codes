#include <string>
#include <unordered_map>
#include <iostream>
using namespace std;

int main()
{
    int k;
    string s;
    cin >> s >> k;

    int l = 0, r = 0, maxlen = 0, n = s.size();
    unordered_map<int, int> mpp;

    while (r < n)
    {
        mpp[s[r]]++;
        if (mpp.size() > k)
        {
            while (mpp.size() > k)
            {
                mpp[s[l]]--;
                if (mpp[s[l]] == 0)
                    mpp.erase(s[l]);
                l++;
            }
        }

        if (mpp.size() <= k)
        {
            maxlen = max(maxlen, r - l + 1);
            r++;
        }
    }

    cout << maxlen;

    return 0;
}
