#include <vector>
#include <climits>
#include <algorithm>

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int res = *max_element(nums.begin(), nums.end());
        int curr_max = 1;
        int curr_min = 1;

        for (int num : nums) {
            int temp = curr_max;
            curr_max = std::max({curr_max * num, curr_min * num, num});
            curr_min = std::min({temp * num, curr_min * num, num});
            res = std::max(res, curr_max);
        }

        return res;
    }

};
