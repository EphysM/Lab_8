#include "sort_func.h"


void shakerSort(wind* array[], int size, int (*compare)(wind*, wind*))
{
    int left = 0;
    int right = size - 1;
    bool swapped = true;

    while (swapped)
    {
        swapped = false;

        // Проход слева направо
        for (int i = left; i < right; i++)
        {
            if (compare(array[i], array[i + 1]) > 0)
            {
                wind* temp = array[i];
                array[i] = array[i + 1];
                array[i + 1] = temp;
                swapped = true;
            }
        }
        right--;

        if (!swapped) break;

        // Проход справа налево
        for (int i = right; i > left; i--)
        {
            if (compare(array[i - 1], array[i]) > 0)
            {
                wind* temp = array[i];
                array[i] = array[i - 1];
                array[i - 1] = temp;
                swapped = true;
            }
        }
        left++;
    }
}

// Вспомогательная функция для слияния
void merge(wind* array[], int left, int mid, int right, int (*compare)(wind*, wind*))
{
    int n1 = mid - left + 1;
    int n2 = right - mid;

    wind** L = new wind * [n1];
    wind** R = new wind * [n2];

    for (int i = 0; i < n1; i++)
        L[i] = array[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = array[mid + 1 + j];

    int i = 0, j = 0, k = left;

    while (i < n1 && j < n2)
    {
        if (compare(L[i], R[j]) <= 0)
        {
            array[k] = L[i];
            i++;
        }
        else
        {
            array[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1)
    {
        array[k] = L[i];
        i++;
        k++;
    }

    while (j < n2)
    {
        array[k] = R[j];
        j++;
        k++;
    }

    delete[] L;
    delete[] R;
}

// Рекурсивная сортировка слиянием
void mergeSortRecursive(wind* array[], int left, int right, int (*compare)(wind*, wind*))
{
    if (left < right)
    {
        int mid = left + (right - left) / 2;
        mergeSortRecursive(array, left, mid, compare);
        mergeSortRecursive(array, mid + 1, right, compare);
        merge(array, left, mid, right, compare);
    }
}

/*
ОПИСАНИЕ:
    Сортировка слиянием (Merge sort)

ПАРАМЕТРЫ:
    array   - массив указателей
    size    - размер массива
    compare - указатель на функцию сравнения
*/
void mergeSort(wind* array[], int size, int (*compare)(wind*, wind*))
{
    if (size > 1)
    {
        mergeSortRecursive(array, 0, size - 1, compare);
    }
}