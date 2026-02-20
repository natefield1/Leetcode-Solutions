#include <iostream>
#include <cmath>

using namespace std;

bool isPalindrome(int x)
{
    int reverse = 0;

    // Copy of the original number so that the original
    // number remains unchanged while finding the reverse
    int temp = abs(x);
    while (temp != 0)
    {
        reverse = (reverse * 10) + (temp % 10);
        temp = temp / 10;
    }

    // If reverse is equal to the original number, the
    // number is palindrome
    return (reverse == abs(x));
}

int main()
{
    int num = 1000;
    cout << isPalindrome(num);
    return 0;
}