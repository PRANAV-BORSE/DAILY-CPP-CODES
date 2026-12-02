#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    int pages;

public:
    Book(const string& title, int pages) {
        // 'this->title' refers to the member variable; 'title' is the parameter
        this->title = title;
        this->pages = pages;
    }

    // 'const' at the end promises this function will not modify object data
    void printSummary() const {
        cout << "Book: \"" << this->title << "\" | Pages: " << this->pages << endl;
    }
};

int main() {
    Book b1("The C++ Programming Language", 1368);
    b1.printSummary();

    return 0;
}