#pragma once
#include "constants.h"
struct date {
	int day;
	int month;
};

struct direction {
	char dir[MAX_STRING_SIZE];
};
struct speed {
	double speed;
};

struct wind {
	date DATE;
	direction DIR;
	speed SPEED;
};