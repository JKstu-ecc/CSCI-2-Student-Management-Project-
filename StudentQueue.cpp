#include "StudentQueue.h"

StudentQueue::StudentQueue() {
    front = nullptr;
    rear = nullptr;
}

StudentQueue::~StudentQueue() {
    Student dummy;
    while (dequeue(dummy)) {
        // Frees remaining nodes
    }
}

bool StudentQueue::isEmpty() const {
    return front == nullptr;
}

void StudentQueue::enqueue(const Student& s) {
    QueueNode* newNode = new QueueNode;
    newNode->data = s;
    newNode->next = nullptr;

    if (isEmpty()) {
        front = newNode;
        rear = newNode;
    }
    else {
        rear->next = newNode;
        rear = newNode;
    }
}

bool StudentQueue::dequeue(Student& s) {
    if (isEmpty()) {
        return false;
    }

    QueueNode* temp = front;
    s = temp->data;
    front = front->next;

    if (front == nullptr) {
        rear = nullptr;
    }

    delete temp;
    return true;
}