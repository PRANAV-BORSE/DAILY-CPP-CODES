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

bool deleteByValue(Node*& head, int target) {
    if (head == nullptr) {
        return false;
    }

    // Case 1: target is at the head
    if (head->data == target) {
        Node* toDelete = head;
        head = head->next;
        delete toDelete;
        return true;
    }

    // Case 2: search for target in subsequent nodes
    Node* prev = head;
    Node* curr = head->next;
    while (curr != nullptr && curr->data != target) {
        prev = curr;
        curr = curr->next;
    }

    if (curr == nullptr) {
        return false;
    }

    prev->next = curr->next;
    delete curr;
    return true;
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
    int n, val, target;

    cout << "Enter number of nodes: ";
    cin >> n;

    if (n > 0) {
        cout << "Enter " << n << " integers: ";
        for (int i = 0; i < n; i++) {
            cin >> val;
            appendNode(head, val);
        }
    }

    cout << "Original list: ";
    printList(head);

    cout << "Enter value to delete: ";
    cin >> target;

    if (deleteByValue(head, target)) {
        cout << "Deleted " << target << ". Updated list: ";
    } else {
        cout << target << " not found. List unchanged: ";
    }
    printList(head);

    freeList(head);
    return 0;
}
