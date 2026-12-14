#include <iostream>
#include <stack> // Required for std::stack
#include <string>
using namespace std;

// Checks if opening and closing brackets match in proper nested order
bool isMatchingPair(char openChar, char closeChar) {
    return (openChar == '(' && closeChar == ')') ||
           (openChar == '{' && closeChar == '}') ||
           (openChar == '[' && closeChar == ']');
}

// Returns true if every bracket in 'expr' is properly closed and nested
bool isValidParentheses(const string& expr) {
    stack<char> openBrackets;

    for (char ch : expr) {
        if (ch == '(' || ch == '{' || ch == '[') {
            openBrackets.push(ch);
        } else if (ch == ')' || ch == '}' || ch == ']') {
            if (openBrackets.empty()) {
                return false; // Closing bracket with no matching opening bracket
            }
            char topOpen = openBrackets.top();
            openBrackets.pop();

            if (!isMatchingPair(topOpen, ch)) {
                return false; // Mismatched bracket types
            }
        }
    }

    // Valid only if no unclosed opening brackets remain
    return openBrackets.empty();
}

int main() {
    string expression;

    cout << "Enter a bracket expression (e.g., {[()]}): ";
    cin >> expression;

    if (isValidParentheses(expression)) {
        cout << "Result: Valid (Balanced) parentheses." << endl;
    } else {
        cout << "Result: Invalid (Unbalanced) parentheses." << endl;
    }

    return 0;
}