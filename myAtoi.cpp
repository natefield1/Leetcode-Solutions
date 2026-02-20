#include <iostream>

using namespace std;

class Solution {
public:
    int myAtoi(string s) {
        const int MIN_VALUE = -2147483648;
        const int MAX_VALUE = 2147483647;
        
        bool negative = 0;
        long ans = 0;
        bool leading_zeroes = 0;
        while (s[0] == ' ') {
            s = s.substr(1);
        }
        while (s[0] == '0') {
            s = s.substr(1);
            leading_zeroes = 1;
        }
        if ((s[0] == '-' || s[0] == '+') && leading_zeroes) {
            return 0;
        } else if (s[0] == '-' && !leading_zeroes) {
            negative = 1;
            s = s.substr(1);
        } else if ( s[0] == '+' && !leading_zeroes) {
            s = s.substr(1);
        }
        int number;
        for (int i = 0; i < s.length(); i++) {
            if (ans > MAX_VALUE || ans < MIN_VALUE) {
                break;
            }
            number = int(s[i]) - 48;
            if (number < 0 || number > 9) {
                break;
            }
            if (i > 0) {
                ans *= 10;
            }
            ans += number;
            cout << ans << endl;
            
        }
        if (negative) {
            ans *= -1;
        }
        if (ans > MAX_VALUE) {
            return MAX_VALUE;
        } else if (ans < MIN_VALUE) {
            return MIN_VALUE;
        } else {
            return ans;
        }
    }
};


int main() {

    Solution s;
    cout << s.myAtoi("0-1");

    return 0;
}