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

int countNodes(const Node* head) {
    int count = 0;
    const Node* curr = head;
    while (curr != nullptr) {
        count++;
        curr = curr->next;
    }
    return count;
}

int findPosition(const Node* head, int target) {
    int index = 0;
    const Node* curr = head;
    while (curr != nullptr) {
        if (curr->data == target) {
            return index;
        }
        curr = curr->next;
        index++;
    }
    return -1;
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

    if (n <= 0) {
        cout << "List is empty. Total nodes: 0" << endl;
        return 0;
    }

    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> val;
        appendNode(head, val);
    }

    cout << "Total nodes: " << countNodes(head) << endl;

    cout << "Enter value to search: ";
    cin >> target;

    int pos = findPosition(head, target);
    if (pos == -1) {
        cout << target << " not found in the linked list." << endl;
    } else {
        cout << target << " found at 0-based position " << pos << "." << endl;
    }

    freeList(head);
    return 0;
}