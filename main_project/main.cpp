#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

#include "structs.h"
#include "file_reader.h"

using namespace std;

int main()
{
<<<<<<< HEAD
    //setlocale(LC_ALL, "Russian");
    cout << "Лабораторная работа №8. GIT\n";
    cout << "Вариант №6. Роза ветров\n";
    cout << "Автор: Левошкин Евгений Алексеевич\n\n";

    vector<wind*> records;

    try
    {
        read("data.txt", records);
        cout << "***** Роза ветров *****\n\n";

        for (int i = 0; i < records.size(); i++)
        {
            /********** вывод дня и месяца **********/
            cout << "Дата..........: ";
            cout << setw(2) << setfill('0') << records[i]->DATE.day << ".";
            cout << setw(2) << setfill('0') << records[i]->DATE.month;
            cout << '\n';

            /********** вывод направления ветра **********/
            cout << "Направление....: ";
            cout << records[i]->DIR.dir;
            cout << '\n';

            /********** вывод скорости ветра **********/
            cout << "Скорость.......: ";
            cout << fixed << setprecision(1) << records[i]->SPEED.speed << " м/с";
            cout << '\n';
            cout << '\n';
        }

        for (int i = 0; i < records.size(); i++)
        {
            delete records[i];
        }
    }
    catch (const char* error)
    {
        cout << error << '\n';
    }

=======
    cout << "Laboratory work #8. GIT\n";
    cout << "Variant #6. Rose winds\n";
    cout << "Author: Levoshkin Evgeniy\n";
    cout << "Group: 25ISIT1d\n";
>>>>>>> data
    return 0;
}