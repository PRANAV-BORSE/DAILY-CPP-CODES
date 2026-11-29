#include <iostream>
#include <vector> // Required for std::vector
using namespace std;

int main() {
    vector<int> numbers;
    int n, value;

    cout << "How many numbers do you want to add? ";
    cin >> n;

    // Dynamically add elements to the vector
    for (int i = 0; i < n; i++) {
        cout << "Enter number " << (i + 1) << ": ";
        cin >> value;
        numbers.push_back(value); // Appends element at the end
    }

    // Calculate sum using a range-based for loop
    int sum = 0;
    cout << "\nElements in vector: ";
    for (int num : numbers) {
        cout << num << " ";
        sum += num;
    }

    cout << "\nTotal count: " << numbers.size() << endl;
    cout << "Sum of elements: " << sum << endl;

    return 0;
}