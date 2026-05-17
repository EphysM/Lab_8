#include "file_reader.h"
#include "constants.h"

#include <fstream>
#include <vector>
#include <iostream>

date convert(char* str)
{
    date result;
    char* context = NULL;
    char* str_number = strtok_s(str, ".", &context);
    result.day = atoi(str_number);
    str_number = strtok_s(NULL, ".", &context);
    result.month = atoi(str_number);
    return result;
}

void read(const char* file_name, std::vector<wind*>& array)
{
    std::ifstream file(file_name);
    if (file.is_open())
    {
        while (file >> std::ws && !file.eof())
        {
            wind* item = new wind;

            if (file >> item->DATE.day >> item->DATE.month >> item->DIR.dir >> item->SPEED.speed)
            {
                array.push_back(item);
            }
            else
            {
                delete item;
                break;
            }
        }
        file.close();
    }
    else
    {
        std::cout << "Не удалось открыть файл: " << file_name << std::endl;
    }
}

void cleanup(wind* array[], int size)
{
    for (int i = 0; i < size; i++)
    {
        delete array[i];
    }
}