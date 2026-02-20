#include <vector>
#include <iostream>
#include <string>

using namespace std;



class Solution {
public:
    // strings only consist of 26 lowercase letters. Most efficient to loop I believe rather than use hash
    string longestCommonPrefix(vector<string>& strs) {
    if (strs.empty()) return "";
    string prefix = strs[0];
    for (int i = 1; i < strs.size(); i++) {
        while (strs[i].find(prefix) != 0) {
            prefix.pop_back();
            if (prefix.empty()) return "";
        }
    }
    return prefix;
    }
};



int main() {
    Solution sol;

    vector<string> strs = {"flower", "flow", "flight"};
    string result = sol.longestCommonPrefix(strs);

    cout << "Result: " << result << endl;
    return 0;
}