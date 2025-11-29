#include "processString.h"
bool processString(string& s)
{
    size_t start = 0;
    bool errorFlag = false;

    while ((start = s.find('(', start)) != string::npos)
    {
        size_t finish = s.find(')', start);

        if (finish == string::npos)
            return false;      // Немає закриваючої дужки - помилка

        // Перевірка на вкладені дужки
        size_t nested = s.find('(', start + 1); //шукаємо відкриваючу дужку після першої
        if (nested != string::npos && nested < finish) //друга ( знаходиться раніше за закриваючу
        {
            return false;      // вкладені дужки - помилка
        }

        // Видаляємо дужки
        s.erase(start, finish - start + 1);
    }

    return true;
}
