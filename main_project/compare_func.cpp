#include "compare_func.h"
#include <cstring>


int compareSpeed(wind* a, wind* b)
{
    if (a->SPEED.speed < b->SPEED.speed)
        return 1;
    else if (a->SPEED.speed > b->SPEED.speed)
        return -1;
    else
        return 0;
}


int compareDir(wind* a, wind* b)
{
    // Сравнение по направлению
    int dirCompare = strcmp(a->DIR.dir, b->DIR.dir);
    if (dirCompare != 0)
        return dirCompare;

    // Сравнение по месяцу
    if (a->DATE.month != b->DATE.month)
        return a->DATE.month - b->DATE.month;

    // Сравнение по дню
    return a->DATE.day - b->DATE.day;
}