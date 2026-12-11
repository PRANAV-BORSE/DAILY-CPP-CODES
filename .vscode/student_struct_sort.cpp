#include <iostream>
#include <vector>
#include <string>
#include <algorithm> // Required for std::sort
using namespace std;

// Groups related student fields into a single record
struct Student {
    string name;
    int score;
};

// Custom comparator: returns true if 'a' should come before 'b'
// Sorts highest score first; breaks ties alphabetically by name
bool compareStudents(const Student& a, const Student& b) {
    if (a.score != b.score) {
        return a.score > b.score;
    }
    return a.name < b.name;
}

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    if (n <= 0) {
        cout << "Please enter a positive number of students." << endl;
        return 1;
    }

    vector<Student> students(n);

    for (int i = 0; i < n; i++) {
        cout << "Enter student " << (i + 1) << " first name and score: ";
        cin >> students[i].name >> students[i].score;
    }

    sort(students.begin(), students.end(), compareStudents);

    cout << "\n--- Ranked Student List ---" << endl;
    for (size_t i = 0; i < students.size(); i++) {
        cout << (i + 1) << ". " << students[i].name << " - " << students[i].score << endl;
    }

    return 0;
}