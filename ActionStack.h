#pragma once
#ifndef ACTION_STACK_H
#define ACTION_STACK_H

#include "Student.h"

// Stores what action happened so Option 8 can undo Add or Delete
struct ActionNode {
    std::string actionType = "";
    Student studentData;
    ActionNode* next = nullptr;
};

class ActionStack {
private:
    ActionNode* top;

public:
    ActionStack();
    ~ActionStack();

    bool isEmpty() const;
    void push(const std::string& actionType, const Student& s);
    bool pop(std::string& actionType, Student& s);
};

#endif
