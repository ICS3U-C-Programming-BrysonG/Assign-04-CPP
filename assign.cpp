// Copyright (c) 2026 Bryson G All rights reserved.
// .
// Created by: Bryson G
// Date: 11,06,2026
// This program get two different numbers and tells
// the user the lowest common multiple

#include <iostream>
#include <string>

int main() {
    int counter_1 = 1;
    int counter_2 = 1;
    std::string number_1;
    std::string number_2;
    int number_1_int;
    int number_2_int;

    // Get numbers from the user
    std::cout << "Welcome to Bryson's lowest common multiple calculator! \n\n";
    std::cout << "Enter the first positive number: ";
    std::cin >> number_1;
    std::cout << "Enter your second positive integer: ";
    std::cin >> number_2;

    // Check if the inputs are numbers
    try {
        number_1_int = std::stoi(number_1);
        number_2_int = std::stoi(number_2);

        // Check if they are positive numbers
        if (number_1_int < 0 || number_2_int < 0) {
            std::cout << "One of your numbers is not a positive number\n";
        } else {
            // Do the LCM calculation
            int lowest_common_multiple_1 = number_1_int;
            int lowest_common_multiple_2 = number_2_int;

            while (lowest_common_multiple_1 != lowest_common_multiple_2) {
                if (lowest_common_multiple_1 < lowest_common_multiple_2) {
                    counter_1 += 1;
                    lowest_common_multiple_1 = number_1_int * counter_1;
                    std::cout << number_1_int << " * " << counter_1 << " = "
                              << lowest_common_multiple_1 << "\n";
                } else {
                    counter_2 += 1;
                    lowest_common_multiple_2 = number_2_int * counter_2;
                    std::cout << number_2_int << " * " << counter_2 << " = "
                              << lowest_common_multiple_2 << "\n";
                }
            }

            // Print the LCM of both numbers
            std::cout << "The LCM of " << number_1_int << " and "
                      << number_2_int << " is " << lowest_common_multiple_1
                      << "\n";
        }
    } catch (std::invalid_argument) {
        std::cout << "One of your numbers is not a valid number \n";
    }
}
