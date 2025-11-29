#include "writeFile.h"
#include <fstream>
bool writeFile(const string& filename, const string& content)
{
    ofstream fout(filename);
    if (!fout.is_open())
        return false;

    fout << content;
    return true;
}