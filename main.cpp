/*
	Assignment: Student Management Project

	Author: Kami, James

	Task: Create a program for managing student data with the following capabilites
		1.Create a Visual Menu listing all options
*/

#include "ActionStack.h"
#include "StudentList.h"
#include "StudentQueue.h"
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

void showMenu() {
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

int main() {
    StudentList list;
    ActionStack undoStack;
    StudentQueue queue;

    int choice = -1;

    showMenu();

    while (choice != 0) {

        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 1) {
            int id;
            string name;
            double gpa;

            cout << "Enter ID: ";
            cin >> id;
            cin.ignore();
            cout << "Enter name: ";
            getline(cin, name);
            cout << "Enter GPA: ";
            cin >> gpa;

            list.addStudent(id, name, gpa);
            Student added{ id, name, gpa };
            undoStack.push("ADD", added);
            cout << "Student added successfully.\n";

        }
        else if (choice == 2) {
            list.displayStudents();

        }
        else if (choice == 3) {
            int id;
            cout << "Enter student ID: ";
            cin >> id;

            Student found;
            if (list.searchStudent(id, found)) {
                cout << "\nStudent found:\n";
                cout << "ID: " << found.id
                    << "  Name: " << found.name
                    << "  GPA: " << fixed << setprecision(1) << found.gpa << "\n";
            }
            else {
                cout << "Student not found.\n";
            }

        }
        else if (choice == 4) {
            int id;
            cout << "Enter student ID to delete: ";
            cin >> id;

            Student deleted;
            if (list.deleteStudent(id, deleted)) {
                undoStack.push("DELETE", deleted);
                cout << "Student deleted.\n";
            }
            else {
                cout << "Student not found.\n";
            }

        }
        else if (choice == 5) {
            list.sortByGPA();
            cout << "Students sorted by GPA.\n";

        }
        else if (choice == 6) {
            int id;
            cout << "Enter student ID: ";
            cin >> id;

            Student found;
            if (list.searchStudent(id, found)) {
                queue.enqueue(found);
                cout << found.name << " added to queue.\n";
            }
            else {
                cout << "Student not found.\n";
            }

        }
        else if (choice == 7) {
            Student nextStudent;
            if (queue.dequeue(nextStudent)) {
                cout << "Processing: " << nextStudent.name << "\n";
            }
            else {
                cout << "Queue is empty.\n";
            }

        }
        else if (choice == 8) {
            string actionType;
            Student s;
            if (undoStack.pop(actionType, s)) {
                if (actionType == "ADD") {
                    Student removed;
                    list.deleteStudent(s.id, removed);
                    cout << "Undid Add for " << s.name << ".\n";
                }
                else if (actionType == "DELETE") {
                    list.addStudent(s.id, s.name, s.gpa);
                    cout << "Undid Delete for " << s.name << ".\n";
                }
            }
            else {
                cout << "Nothing to undo.\n";
            }

        }
        else if (choice == 0) {
            cout << "Goodbye!\n";

        }
        else {
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}