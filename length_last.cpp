#include <string>
using namespace std;

class Solution {
public:
    int lengthOfLastWord(string s) {
        int i = s.length() - 1;
        
        while (s.substr(i, 1) == " ") {
            i--;
        }
        int count = 0;
        while (s.substr(i , 1) != " " && i >= 0) {
            count++;
            i--;
        }
        return count;
    }
};