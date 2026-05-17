#include "filter_func.h"
#include <cstring>

wind** filter(wind* array[], int size, bool (*check)(wind* element), int& result_size)
{
    wind** result = new wind * [size];
    result_size = 0;
    for (int i = 0; i < size; i++)
    {
        if (check(array[i]))
        {
            result[result_size++] = array[i];
        }
    }
    return result;
}

// Функция отбора для задания 1: West, NorthWest или North
bool checkDir(wind* element)
{
    return (strcmp(element->DIR.dir, "West") == 0 ||
        strcmp(element->DIR.dir, "NorthWest") == 0 ||
        strcmp(element->DIR.dir, "North") == 0);
}

// Функция отбора для задания 2: скорость больше 5 м/с
bool checkSpeed(wind* element)
{
    return element->SPEED.speed > 5.0f;
}