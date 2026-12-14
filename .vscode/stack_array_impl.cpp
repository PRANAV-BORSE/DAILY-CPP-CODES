#include <iostream>
using namespace std;

// Fixed-capacity LIFO stack backed by an integer array
class ArrayStack {
private:
    static const int MAX_SIZE = 100;
    int data[MAX_SIZE];
    int topIndex; // Points to index of current top element; -1 when empty

public:
    ArrayStack() : topIndex(-1) {}

    bool isEmpty() const {
        return topIndex == -1;
    }

    bool isFull() const {
        return topIndex == MAX_SIZE - 1;
    }

    bool push(int value) {
        if (isFull()) {
            cout << "Stack Overflow! Cannot push " << value << endl;
            return false;
        }
        data[++topIndex] = value;
        return true;
    }

    bool pop(int& poppedValue) {
        if (isEmpty()) {
            cout << "Stack Underflow! Stack is empty." << endl;
            return false;
        }
        poppedValue = data[topIndex--];
        return true;
    }

    bool peek(int& topValue) const {
        if (isEmpty()) {
            cout << "Stack is empty. No top element." << endl;
            return false;
        }
        topValue = data[topIndex];
        return true;
    }
};

int main() {
    ArrayStack st;

    st.push(10);
    st.push(20);
    st.push(30);

    int topVal = 0;
    if (st.peek(topVal)) {
        cout << "Current top element: " << topVal << endl;
    }

    int removed = 0;
    while (!st.isEmpty()) {
        if (st.pop(removed)) {
            cout << "Popped: " << removed << endl;
        }
    }

    // Attempt pop on empty stack to verify underflow guard
    st.pop(removed);

    return 0;
}