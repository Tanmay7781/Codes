#include <vector>
#include <algorithm>
using namespace std;

class Solution {
  public:
    bool canAttend(vector<vector<int>> &arr) {
      int prevStart = -1;
      int prevEnd = -1;

      sort(arr.begin(), arr.end());

      for (int i = 0; i < arr.size(); i++) {
        int currStart = arr[i][0];
        int currEnd = arr[i][1];

        if (currStart < prevEnd) {
          return false;
        }

        prevStart = currStart;
        prevEnd = currEnd;
      }

      return true;
    }
};