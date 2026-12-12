#pragma once
#ifndef STUDENT_LIST_H
#define STUDENT_LIST_H

#include "Student.h"

class StudentList {
private:
    Node* head;

public:
    StudentList();
    ~StudentList();

    bool isEmpty() const;
    void addStudent(int id, const std::string& name, double gpa);
    void displayStudents() const;
    bool searchStudent(int id, Student& found) const;
    bool deleteStudent(int id, Student& deleted);
    void sortByGPA();
};

#endif