#pragma once
#include "structs.h"

// Указатель на функцию сортировки
typedef void (*SortFunction)(wind* array[], int size, int (*compare)(wind*, wind*));


// Шейкерная сортировка (Shaker sort)
void shakerSort(wind* array[], int size, int (*compare)(wind*, wind*));

// Сортировка слиянием (Merge sort)
void mergeSort(wind* array[], int size, int (*compare)(wind*, wind*));