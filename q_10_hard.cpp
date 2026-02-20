#include <iostream>

using namespace std;

class Solution {
public:
    bool isMatch(string s, string p) {

        // “Define whether s[i:] matches p[j:], and handle the * case carefully.”
        if (s.length() != p.length()){
            return 0;
        }
        string z = s;
        for (int i = 0; i < s.length(); i++) {
            if (s[i] == p[i]) {
                z[i] = s[i];
            }
            if (p[i] = '.') {
                z[i] = '.';
            }
            if (p[i] = '*') {
                int j = i;
                while (p[j] != '*') {
                    j--;
                    if (p[j] == '.') {
                        z[i] = '.';
                    }

                }
            }
        }
        return 0;

    }
};



int main() {
    Solution s;
    cout << s.isMatch("aa", "a*");
    return 0;
}