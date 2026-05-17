#pragma once
#include "structs.h"

wind** filter(wind* array[], int size, bool (*check)(wind* element), int& result_size);
bool checkDir(wind* element);
bool checkSpeed(wind* element);