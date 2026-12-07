#include <vector>
#include <algorithm>
using namespace std;

class Solution {
  public:
    double fractionalKnapsack(vector<int> &val, vector<int> &wt, int capacity) {
      int n = val.size();
      double profit = 0;
      vector<pair<double, int>> items;

      for (int i = 0; i < n; i++) {
        double ratio = (double)val[i] / wt[i];
        items.push_back({ratio, i});
      }

      sort(items.rbegin(), items.rend());

      for (int i = 0; i < n; i++) {

        int idx = items[i].second;
        double ratio = items[i].first;

        if (wt[idx] <= capacity) {
          profit += val[idx];
          capacity -= wt[idx];
        } else {
          profit += ratio * capacity;
          break;
        }
      }

      return profit;
    }
};
