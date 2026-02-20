#include <iostream>

using namespace std;

string &removeLeadingWhitespace(string &str)
{
    str.erase(str.begin(), find_if(str.begin(), str.end(), [](unsigned char ch)
                                   { return !isspace(ch); }));
    return str;
}

int myAtoi(string s)
{
    int answer = 0;
    int num;
    bool positive;
    bool not_num = false;
    removeLeadingWhitespace(s);

    if ((int)s[0] == 45)
    {
        positive = false;
    }
    else
    {
        positive = true;
    }
    for (int i = 1; i < s.length(); i++)
    {
        num = (int)s[i] - 48;
        if (num >= 0 && num <= 9)
        {
            answer *= 10;
        }
        else
        {
            not_num = true;
            break;
        }
    }

    if (!positive)
    {
        answer *= -1;
    }
    if (not_num)
    {
        return 0;
    }
    return answer;
}

int main()
{

    string str = "     -4321";

    cout << str << endl;
    cout << removeLeadingWhitespace(str) << endl;

    cout << myAtoi(str) << endl;
    return 0;
}