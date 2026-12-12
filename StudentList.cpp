#include "StudentList.h"
#include <iomanip>
#include <iostream>

using namespace std;

StudentList::StudentList() {
    head = nullptr;
}

StudentList::~StudentList() {
    Node* current = head;
    while (current != nullptr) {
        Node* nextNode = current->next;
        delete current;
        current = nextNode;
    }
    head = nullptr;
}

bool StudentList::isEmpty() const {
    return head == nullptr;
}

void StudentList::addStudent(int id, const string& name, double gpa) {
    Node* newNode = new Node;
    newNode->data.id = id;
    newNode->data.name = name;
    newNode->data.gpa = gpa;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
    }
    else {
        Node* current = head;
        while (current->next != nullptr) {
            current = current->next;
        }
        current->next = newNode;
    }
}

void StudentList::displayStudents() const {
    if (isEmpty()) {
        cout << "No students in list.\n";
        return;
    }

    cout << "\nStudent List\n";
    Node* current = head;
    while (current != nullptr) {
        cout << "ID: " << current->data.id
            << "  Name: " << current->data.name
            << "  GPA: " << fixed << setprecision(1) << current->data.gpa << "\n";
        current = current->next;
    }
}

bool StudentList::searchStudent(int id, Student& found) const {
    Node* current = head;
    while (current != nullptr) {
        if (current->data.id == id) {
            found = current->data;
            return true;
        }
        current = current->next;
    }
    return false;
}

bool StudentList::deleteStudent(int id, Student& deleted) {
    if (head == nullptr) {
        return false;
    }

    // Special case: deleting the first node
    if (head->data.id == id) {
        Node* temp = head;
        deleted = temp->data;
        head = head->next;
        delete temp;
        return true;
    }

    Node* prev = head;
    Node* current = head->next;
    while (current != nullptr) {
        if (current->data.id == id) {
            deleted = current->data;
            prev->next = current->next;
            delete current;
            return true;
        }
        prev = current;
        current = current->next;
    }

    return false;
}

void StudentList::sortByGPA() {
    if (head == nullptr || head->next == nullptr) {
        return;
    }

    bool swapped;
    do {
        swapped = false;
        Node* current = head;
        while (current->next != nullptr) {
            if (current->data.gpa > current->next->data.gpa) {
                Student temp = current->data;
                current->data = current->next->data;
                current->next->data = temp;
                swapped = true;
            }
            current = current->next;
        }
    } while (swapped);
}