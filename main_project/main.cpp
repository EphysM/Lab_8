#include <iostream>
#include <vector>

using namespace std;

#include "structs.h"
#include "file_reader.h"

int main()
{
    //setlocale(LC_ALL, "Russian");
    cout << "Лабораторная работа №8. GIT\n";
    cout << "Вариант №6. Роза ветров\n";
    cout << "Автор: [Ваше Имя Фамилия]\n\n";

    vector<wind*> records;

    try
    {
        read("data.txt", records);

        for (int i = 0; i < records.size(); i++)
        {
            cout << records[i]->DATE.day << ' ';
            cout << records[i]->DATE.month << ' ';
            cout << records[i]->DIR.dir << ' ';
            cout << records[i]->SPEED.speed << '\n';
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

    return 0;
}