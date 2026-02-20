#include <iostream>
#include <climits> // For INT_MAX and INT_MIN

using namespace std;

int reverse(int x)
{
    int new_num = 0;
    while (x != 0)
    {
        int digit = x % 10;
        x = x / 10;

        // Check for overflow or underflow before multiplying by 10
        if (new_num > INT_MAX / 10 || (new_num == INT_MAX / 10 && digit > INT_MAX % 10))
        {
            return 0; // Return 0 if overflow occurs
        }
        if (new_num < INT_MIN / 10 || (new_num == INT_MIN / 10 && digit < INT_MIN % 10))
        {
            return 0; // Return 0 if underflow occurs
        }

        new_num = new_num * 10 + digit;
    }

    return new_num;
}

int main()
{
    long num = -34210;
    cout << num << " reversed: " << reverse(num) << endl;
    return 0;
}