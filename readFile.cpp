#include "readFile.h"
#include <fstream>

bool readFile(const string& filename, string& content)
{
    ifstream fin(filename);
    if (!fin.is_open())
        return false;

    content.assign((istreambuf_iterator<char>(fin)),
        istreambuf_iterator<char>());
    return true;
}