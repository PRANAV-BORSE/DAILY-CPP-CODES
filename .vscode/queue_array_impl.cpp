#include <iostream>
using namespace std;

// Circular queue backed by a fixed-size array so dequeued slots can be reused
class CircularQueue {
private:
    static const int CAPACITY = 5; // Holds up to CAPACITY - 1 usable slots in this circular design
    int data[CAPACITY];
    int frontIdx;
    int rearIdx;

    int nextIndex(int idx) const {
        return (idx + 1) % CAPACITY;
    }

public:
    CircularQueue() : frontIdx(0), rearIdx(0) {}

    bool isEmpty() const {
        return frontIdx == rearIdx;
    }

    bool isFull() const {
        return nextIndex(rearIdx) == frontIdx;
    }

    bool enqueue(int value) {
        if (isFull()) {
            cout << "Queue Overflow! Cannot enqueue " << value << endl;
            return false;
        }
        data[rearIdx] = value;
        rearIdx = nextIndex(rearIdx);
        return true;
    }

    bool dequeue(int& removedValue) {
        if (isEmpty()) {
            cout << "Queue Underflow! Queue is empty." << endl;
            return false;
        }
        removedValue = data[frontIdx];
        frontIdx = nextIndex(frontIdx);
        return true;
    }

    bool peekFront(int& frontValue) const {
        if (isEmpty()) {
            cout << "Queue is empty. No front element." << endl;
            return false;
        }
        frontValue = data[frontIdx];
        return true;
    }
};

int main() {
    CircularQueue cq;

    cq.enqueue(100);
    cq.enqueue(200);
    cq.enqueue(300);

    int frontVal = 0;
    if (cq.peekFront(frontVal)) {
        cout << "Front element: " << frontVal << endl;
    }

    int out = 0;
    if (cq.dequeue(out)) {
        cout << "Dequeued: " << out << endl;
    }

    // Wrap around to reuse space freed by dequeue
    cq.enqueue(400);
    cq.enqueue(500); // Triggers overflow when CAPACITY = 5 (4 active elements max)

    while (!cq.isEmpty()) {
        if (cq.dequeue(out)) {
            cout << "Dequeued: " << out << endl;
        }
    }

    cq.dequeue(out); // Verify underflow guard

    return 0;
}