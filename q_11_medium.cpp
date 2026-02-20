#include <vector>
#include <iostream>
#include <cmath>

using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int max_area = 0;
        int left = 0;
        int right = height.size() - 1;
        while (left != right) {
            int min_height = height[left] < height[right] ? height[left] : height[right];
            int length = right - left;
            if (min_height * length > max_area) {
                max_area = min_height * length;
            }
            if (height[left] <= height[right]) {
                left++;
            } else {
                right--;
            }
        }
        return max_area;
    }
};

int main() {
    Solution s;
    vector<int> height = {1,2,3,1000,9};
    cout << s.maxArea(height);
    return 0;
}