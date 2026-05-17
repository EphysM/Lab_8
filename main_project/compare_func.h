#pragma once
#include "structs.h"

// Критерий 1: По убыванию скорости ветра
int compareSpeed(wind* a, wind* b);

// Критерий 2: По возрастанию направления -> месяц -> день
int compareDir(wind* a, wind* b);