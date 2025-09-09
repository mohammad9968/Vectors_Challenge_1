/*
  Name: Mohammad Rameen
  Course: CSCI 272
  Date: Sep/08/2025
  Program: Challenge 1 - Date Utilities with const Arrays
  Purpose: Menu program that returns a day or month name given a number.
*/

#include <iostream>
#include <string>
#include <limits>   // for std::numeric_limits

// --- Global const arrays ---
const std::string DAYS[7] = {
    "Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"
};
const std::string MONTHS[12] = {
    "January","February","March","April","May","June",
    "July","August","September","October","November","December"
};

// --- Small input helpers ---
void clearBadInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int readInt(const std::string& prompt) {
    int x;
    while (true) {
        std::cout << prompt;
        if (std::cin >> x) {
            clearBadInput();
            return x;
        }
        std::cout << "Invalid input. Please enter a number.\n";
        clearBadInput();
    }
}

int main() {
    int choice;

    do {
        std::cout << "\n=== Date Utilities ===\n"
                  << "1. Get Day Name by Number (1-7)\n"
                  << "2. Get Month Name by Number (1-12)\n"
                  << "3. Quit\n";

        choice = readInt("Choose an option: ");

        switch (choice) {
            case 1: {
                int n = readInt("Enter a day number (1-7): ");
                if (n >= 1 && n <= 7) {
                    std::cout << "Day " << n << " is " << DAYS[n-1] << "\n";
                } else {
                    std::cout << "Invalid Day\n";
                }
                break;
            }
            case 2: {
                int n = readInt("Enter a month number (1-12): ");
                if (n >= 1 && n <= 12) {
                    std::cout << "Month " << n << " is " << MONTHS[n-1] << "\n";
                } else {
                    std::cout << "Invalid Month\n";
                }
                break;
            }
            case 3:
                std::cout << "Goodbye!\n";
                break;
            default:
                std::cout << "Invalid menu choice. Try again.\n";
        }
    } while (choice != 3);

    return 0;
}