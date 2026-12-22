#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    explicit Node(int val) : data(val), next(nullptr) {}
};

void appendNode(Node*& head, int value) {
    Node* newNode = new Node(value);
    if (head == nullptr) {
        head = newNode;
        return;
    }
    Node* curr = head;
    while (curr->next != nullptr) {
        curr = curr->next;
    }
    curr->next = newNode;
}

// Reverses links in O(n) time and O(1) extra space
void reverseList(Node*& head) {
    Node* prev = nullptr;
    Node* curr = head;

    while (curr != nullptr) {
        Node* nextNode = curr->next; // Save next pointer before overwriting
        curr->next = prev;           // Flip link backward
        prev = curr;                 // Advance prev
        curr = nextNode;             // Advance curr
    }

    head = prev;
}

void printList(const Node* head) {
    const Node* curr = head;
    while (curr != nullptr) {
        cout << curr->data << " -> ";
        curr = curr->next;
    }
    cout << "nullptr" << endl;
}

void freeList(Node*& head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* head = nullptr;
    int n, val;

    cout << "Enter number of nodes: ";
    cin >> n;

    if (n > 0) {
        cout << "Enter " << n << " integers: ";
        for (int i = 0; i < n; i++) {
            cin >> val;
            appendNode(head, val);
        }
    }

    cout << "Before reverse: ";
    printList(head);

    reverseList(head);

    cout << "After reverse : ";
    printList(head);

    freeList(head);
    return 0;
}
