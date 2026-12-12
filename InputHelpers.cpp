#include "InputHelpers.h"
#include <iostream>
#include <limits>

using namespace std;

void printMenu() {
    cout << "\n========================================\n";
    cout << "        STUDENT MANAGEMENT SYSTEM\n";
    cout << "========================================\n";
    cout << "1. Add Student\n";
    cout << "2. Display Students\n";
    cout << "3. Search Student\n";
    cout << "4. Delete Student\n";
    cout << "5. Sort Students by GPA\n";
    cout << "6. Add Student to Queue\n";
    cout << "7. Process Queue\n";
    cout << "8. Undo Last Action\n";
    cout << "0. Exit\n";
}

void clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int readInt(const string& prompt) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value) {
            clearInputBuffer();
            return value;
        }
        cout << "Invalid input. Please enter a valid integer.\n";
        clearInputBuffer();
    }
}

double readGpa(const string& prompt) {
    double gpa;
    while (true) {
        cout << prompt;
        if (cin >> gpa && gpa >= 0.0 && gpa <= 4.0) {
            clearInputBuffer();
            return gpa;
        }
        cout << "Invalid GPA. Please enter a number between 0.0 and 4.0.\n";
        clearInputBuffer();
    }
}

string readNonEmptyLine(const string& prompt) {
    string input;
    while (true) {
        cout << prompt;
        getline(cin, input);
        if (!input.empty()) {
            return input;
        }
        cout << "Input cannot be empty. Please try again.\n";
    }
}