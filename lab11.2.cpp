#include <iostream>
#include <fstream>
#include <string>
#include "readFile.h"
#include "writeFile.h"
#include "processString.h"


using namespace std;

int main()
{
    string inputFile = "t1.txt";
    string outputFile = "t2.txt";

    string text;

    // 1. Читання з t1
    if (!readFile(inputFile, text))
    {
        cout << "Error: cannot open file t1!" << endl;
        return 1;
    }

    cout << "Original text from t1.txt:\n" << text << endl;

    // 2. Обробка строк
    if (!processString(text))
    {
        cout << "Error: Nested parentheses or mismatched parentheses!" << endl;
        return 1;
    }
    // 3. Запис у t2
    if (!writeFile(outputFile, text))
    {
        cout << "Error: cannot write to t2!" << endl;
        return 1;
    }

    cout << "\n Done. Result saved to t2.\n" << endl;
    // Вивід на екран
    cout << "Resulting text:\n" << text << endl;


    return 0;
}
