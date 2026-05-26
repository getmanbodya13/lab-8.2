#include <iostream>
#include <string>

using namespace std;

bool IsWordChar(char c)
{
    return c != ' ';
}

string FindLastWordStartingWithA(const string& s)
{
    string lastWord = "";
    string currentWord = "";

    for (int i = 0; i < s.length(); i++)
    {
        if (IsWordChar(s[i]))
        {
            currentWord += s[i];
        }
        else
        {
            if (currentWord.length() > 0)
            {
                if (currentWord[0] == 'a' || currentWord[0] == 'A')
                {
                    lastWord = currentWord;
                }
                currentWord = "";
            }
        }
    }

    if (currentWord.length() > 0)
    {
        if (currentWord[0] == 'a' || currentWord[0] == 'A')
        {
            lastWord = currentWord;
        }
    }

    return lastWord;
}

int main()
{
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);

    string result = FindLastWordStartingWithA(str);

    if (result != "")
    {
        cout << "Last word starting with 'a': " << result << endl;
    }
    else
    {
        cout << "No word starting with 'a' was found." << endl;
    }

    return 0;
}