#include <iostream>
#include <fstream> // Required for file stream classes (ofstream, ifstream)
#include <string>
using namespace std;

int main() {
    string filename = "notes.txt";
    string line;

    // 1. Write data to a file using ofstream (output file stream)
    ofstream fout(filename);
    if (!fout) {
        cout << "Error opening file for writing!" << endl;
        return 1;
    }

    fout << "C++ Daily Practice Log\n";
    fout << "Learning fstream file handling.\n";
    fout.close(); // Always close the file stream when done writing

    // 2. Read data back from the file using ifstream (input file stream)
    ifstream fin(filename);
    if (!fin) {
        cout << "Error opening file for reading!" << endl;
        return 1;
    }

    cout << "--- Contents of " << filename << " ---" << endl;
    // getline reads line by line including spaces until EOF
    while (getline(fin, line)) {
        cout << line << endl;
    }

    fin.close();
    return 0;
}