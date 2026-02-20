#include <iostream>
#include <vector>

using namespace std;



class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int left = 0;
        int right = 1;
        vector<int> ans;

        while (left < nums.size() - 1) {
            if (nums[left] + nums[right] != target && right < nums.size()) {
                right++;
            }
            if (right == nums.size()) {
                left++;
                right = left + 1;
            }
            if (nums[left] + nums[right] == target) {
                return {left, right};
            }
        }
        return ans;
}
    
};



// Below is a brute force solution. Time complexity is very bad with the two for loops

// vector<int> solve_nums(vector<int> &nums, int target)
// {
//     vector<int> ans = {0, 0};
//     for (int i = 0; i < nums.size() - 1; i++)
//     {
//         for (int j = i + 1; j < nums.size(); j++)
//         {
//             if (nums[i] + nums[j] == target)
//             {
//                 ans[0] = i;
//                 ans[1] = j;
//             }
//         }
//     }
//     cout << ans[0] << " " << ans[1] << endl;
//     return ans;
// }

int main()
{
    Solution s;
    vector<int> ex = {2, 5, 5, 11};
    vector<int> answer = s.twoSum(ex, 10);
    
    cout << answer[0] << " " << answer[1] << endl;
    
    return 0;
}
