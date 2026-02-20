#include <iostream>
using namespace std;

class Solution {
public:
    int mySqrt(int x) { 
        long num = 0;
        long squared = 0;
        while (squared < x) {
            num += 1;
            squared = num * num;
        }

        if (squared > x) {
            return num - 1;
        }
        return num;

    }
};