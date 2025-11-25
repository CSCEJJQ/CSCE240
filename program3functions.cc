// Copyright 2025 JQiu
#include "program3functions.h"
#include <iostream>

void RemoveValues(int array[], int size, int value_to_remove) {
    int pos = 0;
    // Move non-matching values to front of array
    for (int i = 0; i < size; i++) {
        if (array[i] != value_to_remove) {
            array[pos] = array[i];
            pos++;
        }
    }
    // Fill remaining positions with -999
    for (int i = pos; i < size; i++) {
        array[i] = -999;
    }
}
void ShiftArray(int array[], int size, int shift_amount) {
    if (size <= 0) {
        return;
    }
    // Normalize shift amount to handle wrapping
    shift_amount = shift_amount % size;
    if (shift_amount < 0) {
        shift_amount = shift_amount + size;
    }
    const int kMaxSize = 10000;
    int temp[kMaxSize];
    // Copies original values to an temporary array
    for (int i = 0; i < size; i++) {
        temp[i] = array[i];
    }
    // Copy back with shift applied
    for (int i = 0; i < size; i++) {
        array[i] = temp[(i + shift_amount) % size];
    }
}
bool IsAnagram(const char str1[], const char str2[], bool case_sensitive) {
    int counts[256];
    // Initialize frequency array to zero
    for (int i = 0; i < 256; i++) {
        counts[i] = 0;
    }
    // Count alphabetic characters in first string
    for (int i = 0; str1[i] != '\0'; i++) {
        char ch = str1[i];
        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
            if (!case_sensitive && ch >= 'A' && ch <= 'Z') {
                ch = ch + 32;
            }
            counts[(unsigned char)ch]++;
        }
    }
    // Subtract alphabetic characters from second string
    for (int i = 0; str2[i] != '\0'; i++) {
        char ch = str2[i];
        if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) {
            if (!case_sensitive && ch >= 'A' && ch <= 'Z') {
                ch = ch + 32;
            }
            counts[(unsigned char)ch]--;
        }
    }
    // Check if all character counts are zero
    for (int i = 0; i < 256; i++) {
        if (counts[i] != 0) {
            return false;
        }
    }
    return true;
}

bool Replace1With2(char array[], int size, char find_char,
                   char replace1, char replace2) {
    int len = 0;
    int num_found = 0;
    // Calculate current length and count target character
    for (int i = 0; i < size && array[i] != '\0'; i++) {
        len++;
        if (array[i] == find_char) {
            num_found++;
        }
    }
    // Check if array has enough space for replacement
    int new_len = len + num_found;
    if (new_len >= size) {
        return false;
    }
    if (num_found == 0) {
        return true;
    }
    // Work backwards to avoid overwriting data
    int read = len - 1;
    int write = new_len - 1;
    while (read >= 0) {
        if (array[read] == find_char) {
            array[write] = replace2;
            array[write - 1] = replace1;
            write = write - 2;
        } else {
            array[write] = array[read];
            write--;
        }
        read--;
    }
    array[new_len] = '\0';
    return true;
}
// swapping Matrices
void SwapRowsAndColumns(int array[][kSquareSize]) {
    for (int row = 0; row < kSquareSize; row++) {
        for (int col = row + 1; col < kSquareSize; col++) {
            int temp = array[row][col];
            array[row][col] = array[col][row];
            array[col][row] = temp;
        }
    }
}
