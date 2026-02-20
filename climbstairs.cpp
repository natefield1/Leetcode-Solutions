#include <vector>
using namespace std;


class Solution {
public:
    int climbStairs(int n) {
        vector<int> dynamic_table = {0, 1, 2};
        int ans;
        if (n < 3) {
            ans = dynamic_table[n];
        } else {
            for (int i = 3; i <= n; i++) {
                dynamic_table.push_back(dynamic_table[i-1] + dynamic_table[i-2]);
            }
            ans = dynamic_table[n];
        }
        return ans;
    }
};