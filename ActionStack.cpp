#include "ActionStack.h"

using namespace std;

ActionStack::ActionStack() {
    top = nullptr;
}

ActionStack::~ActionStack() {
    string dummyType;
    Student dummyStudent;
    while (pop(dummyType, dummyStudent)) {
        // Frees remaining nodes
    }
}

bool ActionStack::isEmpty() const {
    return top == nullptr;
}

void ActionStack::push(const string& actionType, const Student& s) {
    ActionNode* newNode = new ActionNode;
    newNode->actionType = actionType;
    newNode->studentData = s;
    newNode->next = top;
    top = newNode;
}

bool ActionStack::pop(string& actionType, Student& s) {
    if (isEmpty()) {
        return false;
    }

    ActionNode* temp = top;
    actionType = temp->actionType;
    s = temp->studentData;
    top = top->next;
    delete temp;
    return true;
}