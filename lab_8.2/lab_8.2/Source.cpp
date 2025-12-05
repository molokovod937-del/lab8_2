#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

int CountWords(const string s)
{
    int count = 0;
    bool inWord = false; 

    for (size_t i = 0; i < s.length(); i++)
    {
        if (s[i] != ' ')
        {
            if (!inWord)
            {
                count++;
                inWord = true; 
            }
        }
        else
        {

            inWord = false;
        }
    }
    return count;
}

#ifndef UNIT_TEST
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    string str;

    cout << "Введiть рядок: ";
    getline(cin, str);

    int result = CountWords(str);

    cout << "Кiлькiсть слiв у рядку: " << result << endl;

    return 0;
}
#endif