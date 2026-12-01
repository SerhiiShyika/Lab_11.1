// Lab_11.1.cpp
// Шийка Сергій Іванович
// Лабораторна робота № 11.1
// Варіант 31

#include <iostream>
#include <stdexcept>
#include "Files.h"

using namespace std;

int main()
{
    char fname[100];

    cout << "Enter file name: ";
    cin.getline(fname, sizeof(fname));

    try
    {
        cout << "\nFile contents:\n";
        PrintTXT(fname);

        if (SearchTXT(fname))
            cout << "\nOGO or AGA found!" << endl;
        else
            cout << "\nOGO or AGA not found!" << endl;
    }
    catch (const runtime_error& e)
    {
        cerr << e.what() << endl;
        return 1;
    }

    return 0;
}