#include <vector>
using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        if (target > nums[nums.size() - 1]) {
            return nums.size();
        }
        int i = 0;
        while (nums[i] < target && i < nums.size()) {
            i++;
        }
        return i;
    }
};