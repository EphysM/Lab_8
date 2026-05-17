#include <iostream>
#include <vector>
#include <iomanip>
#include <cstring>

using namespace std;

#include "structs.h"
#include "file_reader.h"
#include "filter_func.h"

void output(wind* record)
{
    cout << "Дата..........: ";
    cout << setw(2) << setfill('0') << record->DATE.day << ".";
    cout << setw(2) << setfill('0') << record->DATE.month;
    cout << '\n';

    cout << "Направление....: ";
    cout << record->DIR.dir;
    cout << '\n';

    cout << "Скорость.......: ";
    cout << fixed << setprecision(1) << record->SPEED.speed << " м/с";
    cout << '\n';
    cout << '\n';
}

int main()
{
    //setlocale(LC_ALL, "Russian");
    cout << "Лабораторная работа №8. GIT\n";
    cout << "Вариант №6. Роза ветров\n";
    cout << "Автор: Левошкин Евгений Алексеевич\n\n";

    vector<wind*> records;

    read("data.txt", records);
    cout << "***** Роза ветров *****\n\n";

    for (int i = 0; i < records.size(); i++)
    {
        output(records[i]);
    }

    bool (*check_function)(wind*) = nullptr;

    cout << "\nВыберите критерий отбора:\n";
    cout << "1) Дни с ветром West, NorthWest или North\n";
    cout << "2) Дни с ветром больше 5 м/с\n";
    cout << "\nВаш выбор: ";

    int item;
    cin >> item;
    cout << '\n';

    if (item == 1)
    {
        check_function = checkDir;
        cout << "***** Дни с ветром West, NorthWest или North *****\n\n";
    }
    else if (item == 2)
    {
        check_function = checkSpeed;
        cout << "***** Дни с ветром больше 5 м/с *****\n\n";
    }

    if (check_function)
    {
        int new_size;
        wind** filtered = filter(records.data(), records.size(), check_function, new_size);

        for (int i = 0; i < new_size; i++)
        {
            output(filtered[i]);
        }

        delete[] filtered;
    }

    for (int i = 0; i < records.size(); i++)
    {
        delete records[i];
    }

    return 0;
}