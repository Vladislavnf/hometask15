#include <iostream>
using namespace std;

class Queue {
private:
    int* data;
    int front, rear, capacity, count;

public:
    Queue(int size = 10) {
        capacity = size;
        data = new int[capacity];
        front = 0;
        rear = -1;
        count = 0;
    }

    ~Queue() {
        delete[] data;
    }

    bool IsEmpty() const {
        return count == 0;
    }

    bool IsFull() const {
        return count == capacity;
    }

    void Enqueue(int value) {
        if (IsFull()) {
            cout << "Черга переповнена!\n";
            return;
        }
        rear = (rear + 1) % capacity;
        data[rear] = value;
        count++;
    }

    int Dequeue() {
        if (IsEmpty()) {
            throw runtime_error("Черга порожня!");
        }
        int value = data[front];
        front = (front + 1) % capacity;
        count--;
        return value;
    }

    void Show() const {
        if (IsEmpty()) {
            cout << "Черга порожня!\n";
            return;
        }
        cout << "Елементи черги: ";
        for (int i = 0; i < count; i++) {
            cout << data[(front + i) % capacity] << " ";
        }
        cout << "\n";
    }
};