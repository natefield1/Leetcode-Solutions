#include <iostream>
#include <vector>
#include <string>
#include <map>

using namespace std;

// s is a valid roman numeral in range [1, 3999].

int romanToInt(string s)
{
    map<string, int> dict;
    dict["I"] = 1;
    dict["V"] = 5;
    dict["X"] = 10;
    dict["L"] = 50;
    dict["C"] = 100;
    dict["D"] = 500;
    dict["M"] = 1000;
    dict["IV"] = 4;
    dict["IX"] = 9;
    dict["XL"] = 40;
    dict["XC"] = 90;
    dict["CD"] = 400;
    dict["CM"] = 900;

    int total = 0;
    for (int i = 0; i < s.length() - 1; i++)
    {
        string numeral1 = s.substr(i, i + 1);
        string numeral2 = s.substr(i, i + 2);
        // if numeral2 exists, add dictionary int associated with numeral2 to total, skip ahead 2 indices
        // else add dictionary int associated with numeral1 to total, skip to next index
        if (dict[numeral2] > 0)
        {
            total += dict[numeral2];
            i = i + 1;
            cout << "shouldn't check here" << endl;
        }
        else
        {
            total += dict[numeral1];
            cout << "should check here" << endl;
        }
    }
    cout << total << endl;
    return 0;
}

int main()
{
    string s = "III";
    romanToInt(s);
    return 0;
}