#include "processing.h"

double calculateAverageSpeed(wind* array[], int size)
{
    if (array == nullptr || size <= 0)
    {
        return 0.0;
    }

    double sum = 0.0;
    for (int i = 0; i < size; i++)
    {
        if (array[i] != nullptr)
        {
            sum += array[i]->SPEED.speed;
        }
    }

    return sum / size;
}