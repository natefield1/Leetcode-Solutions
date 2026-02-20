#include <iostream>
#include <vector>
#include <string>

using namespace std;

string longestPalindrome(string s)
{
    int n = s.length();
    if (n == 0)
        return ""; // Edge case for empty string
    if (n == 1)
        return s; // Single character is always a palindrome

    // DP table to store the palindromic status of substrings
    vector<vector<bool>> dp(n, vector<bool>(n, false));

    // Variable to keep track of the longest palindrome found
    string longest = s.substr(0, 1); // Initialize with the first character
    int maxLength = 1;

    // Every single character is a palindrome
    for (int i = 0; i < n; i++)
    {
        dp[i][i] = true;
    }

    // Check for palindromes of length 2
    for (int i = 0; i < n - 1; i++)
    {
        if (s[i] == s[i + 1])
        {
            dp[i][i + 1] = true;
            longest = s.substr(i, 2); // Update the longest palindrome
            maxLength = 2;
        }
    }

    // Check for palindromes of length 3 or more
    for (int len = 3; len <= n; len++)
    {
        for (int i = 0; i <= n - len; i++)
        {
            int j = i + len - 1;

            // A substring is a palindrome if the first and last characters match
            // and the inner substring is a palindrome
            if (s[i] == s[j] && dp[i + 1][j - 1])
            {
                dp[i][j] = true;

                // Update the longest palindrome if the new palindrome is longer
                if (len > maxLength)
                {
                    maxLength = len;
                    longest = s.substr(i, len);
                }
            }
        }
    }

    return longest;
}

int main()
{
    string input;

    cout << "Enter a string: ";
    cin >> input;

    cout << longestPalindrome(input) << endl;

    // if (isPalindrome(input))
    // {
    //     cout << "\"" << input << "\" is a palindrome!" << endl;
    // }
    // else
    // {
    //     cout << "\"" << input << "\" is not a palindrome!" << endl;
    // }

    return 0;
}