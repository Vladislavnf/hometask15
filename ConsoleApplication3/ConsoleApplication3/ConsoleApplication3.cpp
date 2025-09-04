#include <iostream>
using namespace std;

class PriorityQueue {
private:
    struct Node {
        int value;
        int priority;
    };

    Node* data;
    int capacity;
    int count;

public:
    PriorityQueue(int size = 10) {
        capacity = size;
        data = new Node[capacity];
        count = 0;
    }

    ~PriorityQueue() {
        delete[] data;
    }

    bool IsEmpty() const {
        return count == 0;
    }

    bool IsFull() const {
        return count == capacity;
    }

    void InsertWithPriority(int value, int priority) {
        if (IsFull()) {
            cout << "Черга переповнена!\n";
            return;
        }
        data[count++] = { value, priority };
    }

    int Peek() const {
        if (IsEmpty())
            throw runtime_error("Черга порожня!");

        int bestIndex = 0;
        for (int i = 1; i < count; i++) {
            if (data[i].priority > data[bestIndex].priority) {
                bestIndex = i;
            }
        }
        return data[bestIndex].value;
    }

    int PullHighestPriorityElement() {
        if (IsEmpty())
            throw runtime_error("Черга порожня!");

        int bestIndex = 0;
        for (int i = 1; i < count; i++) {
            if (data[i].priority > data[bestIndex].priority) {
                bestIndex = i;
            }
        }

        int value = data[bestIndex].value;

     
        for (int i = bestIndex; i < count - 1; i++) {
            data[i] = data[i + 1];
        }
        count--;
        return value;
    }

    void Show() const {
        if (IsEmpty()) {
            cout << "Черга порожня!\n";
            return;
        }
        cout << "Елементи черги (значення:пріоритет): ";
        for (int i = 0; i < count; i++) {
            cout << data[i].value << ":" << data[i].priority << " ";
        }
        cout << "\n";
    }
};
