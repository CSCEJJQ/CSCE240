// Copyright 2025 JQiu
// Reading mile times (In minutes and seconds) recorded by a runner
// Output the number of times read
// the fastest mile time, and the total running time
#include <iostream>
int main() {
    int count = 0;
    int total_minutes = 0;
    int total_seconds = 0;
    int fastest_minutes = 60;
    int fastest_seconds = 60;
    char first_char, second_char, colon;
    int minutes, seconds;
    while (true) {
        std::cin >> first_char;
        if (first_char == 'q') {
            break;
        }
        std::cin >> second_char >> colon >> seconds;
        minutes = (first_char - '0') * 10 + (second_char - '0');
        if (colon != ':' || first_char < '0' || first_char > '9' ||
            second_char < '0' || second_char > '9' ||
            minutes < 0 || minutes > 59 || seconds < 0 || seconds > 59) {
            std::cout << "Input " << (count + 1)
                      << " did not match expected format." << std::endl;
            std::cout <<
                "Fastest and total running times are based on the first "
                      << count << " valid times read." << std::endl;
            std::cout << "Fastest mile time: ";
            if (count == 0) {
                std::cout << "00:00" << std::endl;
            } else {
                if (fastest_minutes < 10) std::cout << "0";
                std::cout << fastest_minutes << ":";
                if (fastest_seconds < 10) std::cout << "0";
                std::cout << fastest_seconds << std::endl;
            }
            std::cout << "Total running time: ";
            if (count == 0) {
                std::cout << "00:00" << std::endl;
            } else {
                if (total_seconds >= 60) {
                    total_minutes += total_seconds / 60;
                    total_seconds = total_seconds % 60;
                }
                if (total_minutes >= 60) {
                    int hours = total_minutes / 60;
                    total_minutes = total_minutes % 60;
                    std::cout << hours << ":";
                    if (total_minutes < 10) std::cout << "0";
                    std::cout << total_minutes << ":";
                    if (total_seconds < 10) std::cout << "0";
                    std::cout << total_seconds << std::endl;
                } else {
                    if (total_minutes < 10) std::cout << "0";
                    std::cout << total_minutes << ":";
                    if (total_seconds < 10) std::cout << "0";
                    std::cout << total_seconds << std::endl;
                }
            }
            return 0;
        }
        count++;
        total_minutes += minutes;
        total_seconds += seconds;
        if (minutes < fastest_minutes ||
            (minutes == fastest_minutes && seconds < fastest_seconds)) {
            fastest_minutes = minutes;
            fastest_seconds = seconds;
        }
    }
    if (count == 1) {
        std::cout << count << " valid time read." << std::endl;
    } else {
        std::cout << count << " valid times read." << std::endl;
    }
    if (count > 0) {
        std::cout << "Fastest mile time: ";
        if (fastest_minutes < 10) std::cout << "0";
        std::cout << fastest_minutes << ":";
        if (fastest_seconds < 10) std::cout << "0";
        std::cout << fastest_seconds << std::endl;
        std::cout << "Total running time: ";
        if (total_seconds >= 60) {
            total_minutes += total_seconds / 60;
            total_seconds = total_seconds % 60;
        }
        if (total_minutes >= 60) {
            int hours = total_minutes / 60;
            total_minutes = total_minutes % 60;
            std::cout << hours << ":";
            if (total_minutes < 10) std::cout << "0";
            std::cout << total_minutes << ":";
            if (total_seconds < 10) std::cout << "0";
            std::cout << total_seconds << std::endl;
        } else {
            if (total_minutes < 10) std::cout << "0";
            std::cout << total_minutes << ":";
            if (total_seconds < 10) std::cout << "0";
            std::cout << total_seconds << std::endl;
        }
    }
    return 0;
}
