#include <fstream>
#include <iostream>

using namespace std;

void main(void)
{
    string stringa;
    ifstream mioFile("testo.txt");

    if (mioFile.fail())
        return;
    while (mioFile >> stringa)
        cout << stringa << endl;
}
