#include <iostream>
#include <vector>
#include <string>

using namespace std;

string convert(string s, int numRows)
{
    vector<string> string_vector(numRows, "");
    string ans = "";

    if (numRows == 1 || numRows >= s.length())
    {
        return s;
    }
    else
    {
        int row = 0;
        bool going_down = 0;

        for (int i = 0; i < s.length(); i++)
        {
            // figure out if going down in rows or going up in rows
            cout << row << endl;

            string_vector[row].append(s.substr(i, 1));

            if (row == numRows - 1)
            {
                going_down = true;
            }
            if (row == 0)
            {
                going_down = false;
            }

            if (going_down)
            {
                row--;
            }
            else
            {
                row++;
            }
        }

        for (int j = 0; j < numRows; j++)
        {
            ans.append(string_vector[j]);
        }
        return ans;
    }
}

int main()
{
    string s = "PAYPALISHIRING";
    int numRows = 3;

    cout << convert(s, numRows);
    return 0;
}