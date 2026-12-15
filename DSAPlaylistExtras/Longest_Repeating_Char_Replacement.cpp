#include <string>
#include <vector>
using namespace std;

class Solution {
  public:
    int longestSubstr(string &s, int k) {
      int l = 0, r = 0, maxFreq = 0, maxLen = 0, n = s.size();
      vector<int> freq(26, 0);

      while (r < n) {
        freq[s[r] - 'A']++;
        maxFreq = max(maxFreq, freq[s[r] - 'A']);

        if ((r - l + 1) - maxFreq <= k) {
          maxLen = max(maxLen, r - l + 1);
        } else {
          freq[s[l] - 'A']--;
          l++;
        }
        r++;
      }

      return maxLen;
    }
};