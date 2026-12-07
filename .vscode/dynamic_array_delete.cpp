#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter number of elements to allocate on heap: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive array size." << endl;
        return 1;
    }

    // Dynamically allocate an array of 'n' integers on the heap
    int* arr = new int[n];

    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    long long sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    double average = static_cast<double>(sum) / n;
    cout << "Sum: " << sum << endl;
    cout << "Average: " << average << endl;

    // Free dynamically allocated array memory and reset pointer to nullptr
    delete[] arr;
    arr = nullptr;

    return 0;
}