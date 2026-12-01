#include "Files.h"
#include <iostream>
#include <fstream>
#include <string>
#include <stdexcept>

using namespace std;

void PrintTXT(const char* fname)
{
    ifstream f(fname);

    if (!f)
        throw runtime_error("File not found!");

    string s;

    while (getline(f, s))
        cout << s << endl;

    f.close();
}

bool SearchTXT(const char* fname)
{
    ifstream f(fname);

    if (!f)
        throw runtime_error("File not found!");

    char a = '\0';
    char b = '\0';
    char c;

    while (f.get(c))
    {
        if ((a == 'O' && b == 'G' && c == 'O') ||
            (a == 'A' && b == 'G' && c == 'A'))
        {
            f.close();
            return true;
        }

        a = b;
        b = c;
    }

    f.close();

    return false;
}