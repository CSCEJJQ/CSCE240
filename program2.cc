// Copyright 2025 JQiu
#include <iostream>
#include "program2functions.h"
using std::cin;
using std::cout;
using std::endl;
int main() {
    int month1, day1, year1;
    int month2, day2, year2;
    char slash1, slash2, slash3, slash4;
    // Read input in formatting: month/day/year and month/day/year
    cin >> month1 >> slash1 >> day1 >> slash2 >> year1
        >> month2 >> slash3 >> day2 >> slash4 >> year2;
    bool firstDateValid = ValidDate(month1, day1, year1);
    bool secondDateValid = ValidDate(month2, day2, year2);
    // check if date's are valid
    if (!firstDateValid) {
        cout << month1 << "/" << day1 << "/" << year1
        << " is not a valid date" << endl;
    }
    if (!secondDateValid) {
        cout << month2 << "/" << day2 << "/" << year2
        << " is not a valid date" << endl;
    }
    // If either date is invalid, exit
    if (!firstDateValid || !secondDateValid) {
        return 0;
    }
    // Calculate days between dates
    int tempMonth1 = month1, tempDay1 = day1, tempYear1 = year1;
    int daysBetween = 0;
    // Check if dates are the same
    if (year1 == year2 && month1 == month2 && day1 == day2) {
        cout << month1 << "/" << day1 << "/" << year1 << " is 0 days before "
             << month2 << "/" << day2 << "/" << year2 << endl;
        return 0;
    }
    // which date comes first
    bool firstDateEarlier = false;
    if (year1 < year2 ||
        (year1 == year2 && month1 < month2) ||
        (year1 == year2 && month1 == month2 && day1 < day2)) {
        firstDateEarlier = true;
    }
    if (firstDateEarlier) {
        while (tempMonth1 != month2 || tempDay1 != day2 || tempYear1 != year2) {
            NextDate(tempMonth1, tempDay1, tempYear1);
            daysBetween++;
        }
        cout << month1 << "/" << day1 << "/" << year1 << " is " << daysBetween
        << " days before " << month2 << "/" << day2 << "/" << year2 << endl;
    } else {
        while (tempMonth1 != month2 || tempDay1 != day2 || tempYear1 != year2) {
            PreviousDate(tempMonth1, tempDay1, tempYear1);
            daysBetween++;
        }
        cout << month1 << "/" << day1 << "/" << year1 << " is " << daysBetween
             << " days after " << month2 << "/" << day2 << "/" << year2 << endl;
    }

    return 0;
}
