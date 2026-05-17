#include <iostream>
#include <vector>
#include <iomanip>

using namespace std;

#include "structs.h"
#include "file_reader.h"
#include "filter_func.h"
#include "sort_func.h"
#include "compare_func.h"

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

    // Массив указателей на функции сортировки
    SortFunction sortFunctions[] = { shakerSort, mergeSort };
    const char* sortNames[] = { "Шейкерная сортировка", "Сортировка слиянием" };

    // Массив указателей на функции сравнения
    int (*compareFunctions[])(wind*, wind*) = { compareSpeed, compareDir };
    const char* compareNames[] = { "По убыванию скорости ветра", "По возрастанию направления -> месяц -> день" };

    cout << "\nВыберите действие:\n";
    cout << "1) Фильтрация данных\n";
    cout << "2) Сортировка данных\n";
    cout << "Ваш выбор: ";

    int action;
    cin >> action;
    cout << '\n';

    if (action == 1)
    {
        cout << "Выберите критерий отбора:\n";
        cout << "1) Дни с ветром West, NorthWest или North\n";
        cout << "2) Дни с ветром больше 5 м/с\n";
        cout << "Ваш выбор: ";

        int filterChoice;
        cin >> filterChoice;
        cout << '\n';

        bool (*check_function)(wind*) = nullptr;
        const char* filterName = nullptr;

        if (filterChoice == 1)
        {
            check_function = checkDir;
            filterName = "Дни с ветром West, NorthWest или North";
        }
        else if (filterChoice == 2)
        {
            check_function = checkSpeed;
            filterName = "Дни с ветром больше 5 м/с";
        }

        if (check_function)
        {
            int new_size;
            wind** filtered = filter(records.data(), records.size(), check_function, new_size);
            cout << "***** " << filterName << " *****\n\n";

            if (new_size == 0)
            {
                cout << "Нет записей, удовлетворяющих условию.\n";
            }
            else
            {
                for (int i = 0; i < new_size; i++)
                {
                    output(filtered[i]);
                }
            }
            delete[] filtered;
        }
    }
    else if (action == 2)
    {
        cout << "Выберите метод сортировки:\n";
        cout << "1) " << sortNames[0] << "\n";
        cout << "2) " << sortNames[1] << "\n";
        cout << "Ваш выбор: ";

        int sortChoice;
        cin >> sortChoice;
        cout << '\n';

        cout << "Выберите критерий сравнения:\n";
        cout << "1) " << compareNames[0] << "\n";
        cout << "2) " << compareNames[1] << "\n";
        cout << "Ваш выбор: ";

        int compareChoice;
        cin >> compareChoice;
        cout << '\n';

        if (sortChoice >= 1 && sortChoice <= 2 && compareChoice >= 1 && compareChoice <= 2)
        {
            SortFunction sortFunc = sortFunctions[sortChoice - 1];
            int (*compareFunc)(wind*, wind*) = compareFunctions[compareChoice - 1];

            // Создаём копию вектора для сортировки
            vector<wind*> sortRecords = records;

            sortFunc(sortRecords.data(), sortRecords.size(), compareFunc);

            cout << "***** Результат сортировки *****\n";
            cout << "Метод: " << sortNames[sortChoice - 1] << "\n";
            cout << "Критерий: " << compareNames[compareChoice - 1] << "\n\n";

            for (int i = 0; i < sortRecords.size(); i++)
            {
                output(sortRecords[i]);
            }
        }
    }

    for (int i = 0; i < records.size(); i++)
    {
        delete records[i];
    }

    return 0;
}