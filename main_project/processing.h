#pragma once
#include "structs.h"

// Функция для подсчёта средней скорости ветра
// Параметры: массив указателей на структуры wind и размер массива
// Возвращает: среднюю скорость ветра (тип double)
double calculateAverageSpeed(wind* array[], int size);