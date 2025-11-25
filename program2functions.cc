// Copyright 2025 JQiu
#include "program2functions.h"
// check for leap year
bool LeapYear(int year) {
    if (year % 400 == 0) {
        return true;
    } else if (year % 100 == 0) {
        return false;
    } else if (year % 4 == 0) {
        return true;
    } else {
        return false;
    }
}
int LastDayOfMonth(int month, int year) {
    if (month < 1 || month > 12) {
        return 0;
    }
    // Days in each month (non-leap year)
    int daysInMonth[] = {0, 31, 28, 31, 30, 31,
        30, 31, 31, 30, 31, 30, 31};
    if (month == 2) {
        // checks for february
        if (year <= 0) {
            return 0;
        }
        if (LeapYear(year)) {
            return 29;
        } else {
            return 28;
        }
    }
    return daysInMonth[month];
}  // check for validity
bool ValidDate(int month, int day, int year) {
    if (year <= 0) {
        return false;
    }
    if (month < 1 || month > 12) {
        return false;
    }
    int lastDay = LastDayOfMonth(month, year);
    if (day < 1 || day > lastDay) {
        return false;
    }
    return true;
}  // check for the date to increment if needed.
void NextDate(int& month, int& day, int& year) {
    if (!ValidDate(month, day, year)) {
        return;
    }
    int lastDayOfCurrentMonth = LastDayOfMonth(month, year);
    if (day < lastDayOfCurrentMonth) {
        day++;
    } else if (month < 12) {
        day = 1;
        month++;
    } else {
        day = 1;
        month = 1;
        year++;
    }
}  // to the previous day
void PreviousDate(int& month, int& day, int& year) {
    if (!ValidDate(month, day, year)) {
        return;
    }
    if (day > 1) {
        day--;
    } else if (month > 1) {
        month--;
        day = LastDayOfMonth(month, year);
    } else {
        year--;
        month = 12;
        day = 31;
    }
}
