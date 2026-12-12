#pragma once
#ifndef STUDENT_H
#define STUDENT_H

#include <string>

struct Student {
    int id = 0;
    std::string name = "";
    double gpa = 0.0;
};

struct Node {
    Student data;
    Node* next = nullptr;
};

#endif
