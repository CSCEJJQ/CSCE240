// Copyright 2025 JQiu
#ifndef PROGRAM3FUNCTIONS_H
#define PROGRAM3FUNCTIONS_H

#include "p3compares.h"

void RemoveValues(int array[], int size, int value_to_remove);

void ShiftArray(int array[], int size, int shift_amount);

bool IsAnagram(const char str1[], const char str2[],
    bool case_sensitive = false);

bool Replace1With2(char array[], int size,
    char find_char, char replace1, char replace2);

void SwapRowsAndColumns(int array[][kSquareSize]);

#endif
