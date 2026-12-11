#include <vector>
using namespace std;

class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n = nums.size(), l = 0, r = 0, maxlen = 0, nz = 0, len = 0;

        while(r<n){
            if(nums[r]==0) nz++;

            while(nz>k){
                if(nums[l]==0) nz--;
                l++;
            }

            if(nz<=k){
                len = r-l+1;
                maxlen = max(len,maxlen);
            }
            r++;
        }

        return maxlen;
    }
};