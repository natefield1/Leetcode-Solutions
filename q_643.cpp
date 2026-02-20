#include <iostream>
#include <vector>

using namespace std;

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        
        int sum = 0;
        // compute the sum of the first k numbers
        for (int i = 0; i < k; i++) {
            sum += nums[i];
        }

        int max_sum = sum;

        int left = 0;
        int right = k;
        
        while (right < nums.size()) {
            sum -= nums[left];
            sum += nums[right];
            if (sum > max_sum) {
                max_sum = sum;
            }
            left++;
            right++;
        }
        return (double) max_sum / k;
    }
};

int main() {
    Solution s;
    vector<int> v = {1, 12, -5, -6, 50, 3};
    cout << s.findMaxAverage(v, 4);
    return 0;
}