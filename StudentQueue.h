#pragma once
#ifndef STUDENT_QUEUE_H
#define STUDENT_QUEUE_H

#include "Student.h"

struct QueueNode {
    Student data;
    QueueNode* next = nullptr;
};

class StudentQueue {
private:
    QueueNode* front;
    QueueNode* rear;

public:
    StudentQueue();
    ~StudentQueue();

    bool isEmpty() const;
    void enqueue(const Student& s);
    bool dequeue(Student& s);
};

#endif
