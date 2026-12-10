// Copyright (c) 2026 Vova M All rights reserved.
//
// Created by: Vova M
// Created on: December 10, 2026
// This program takes an Ontario rubric level and returns the middle percentage.

#include <iostream>
#include <string>

int calcMark(std::string level) {
    // This function converts a level string into a middle percentage mark
    int mark;

    if (level == "4+") {
        mark = 97;
    } else if (level == "4") {
        mark = 90;
    } else if (level == "4-") {
        mark = 83;
    } else if (level == "3+") {
        mark = 78;
    } else if (level == "3") {
        mark = 75;
    } else if (level == "3-") {
        mark = 71;
    } else if (level == "2+") {
        mark = 68;
    } else if (level == "2") {
        mark = 65;
    } else if (level == "2-") {
        mark = 61;
    } else if (level == "1+") {
        mark = 58;
    } else if (level == "1") {
        mark = 55;
    } else if (level == "1-") {
        mark = 51;
    } else if (level == "R") {
        mark = 25;
    } else {
        mark = -1;
    }

    // Single return statement at the very end
    return mark;
}

int main() {
    std::string levelFromUser;
    int calculatedMark;

    // Get the level from the user
    std::cout << "Enter the level you want converted to a percentage: ";
    std::cin >> levelFromUser;

    // Call the function
    calculatedMark = calcMark(levelFromUser);

    // Display the result or an error message
    if (calculatedMark == -1) {
        std::cout << "Invalid level entered." << std::endl;
    } else {
        std::cout << "Level " << levelFromUser
                  << " has a middle percentage of "
                  << calculatedMark << "%." << std::endl;
    }

    std::cout << "\nDone." << std::endl;
    return 0;
}
