#include <iostream>
#include <queue> // Required for std::queue
#include <string>
using namespace std;

int main() {
    queue<string> taskQueue;

    // Enqueue items in arrival (FIFO) order
    taskQueue.push("Compile source code");
    taskQueue.push("Run unit tests");
    taskQueue.push("Push build to repo");

    cout << "Queue size: " << taskQueue.size() << endl;
    cout << "Front task (next to run): " << taskQueue.front() << endl;
    cout << "Back task (most recently added): " << taskQueue.back() << endl;

    cout << "\nProcessing tasks in FIFO order:" << endl;
    while (!taskQueue.empty()) {
        cout << "Processing -> " << taskQueue.front() << endl;
        taskQueue.pop(); // Removes the front element
    }

    cout << "All tasks processed. Is queue empty? " << (taskQueue.empty() ? "Yes" : "No") << endl;

    return 0;
}