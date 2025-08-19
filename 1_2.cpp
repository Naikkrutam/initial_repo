#include <iostream>
#include <stack>
using namespace std;

// Function to check for matching parenthesis in the expression
bool isBalanced(const string& expr) {
    stack<char> s;
    for (char ch : expr) {
        if (ch == '(' || ch == '{' || ch == '[') {
            s.push(ch); // Push opening bracket onto the stack
        } else if (ch == ')' || ch == '}' || ch == ']') {
            if (s.empty()) {
                return false; // No matching opening bracket
            }
            char top = s.top();
            // Check if the pair matches
            if ((ch == ')' && top != '(') ||
                (ch == '}' && top != '{') ||
                (ch == ']' && top != '[')) {
                return false; // Mismatched pair
            }
            s.pop(); // Pop the matching opening bracket
        }
    }
    return s.empty(); // If stack is empty, all pairs matched
}

int main() {
    string expression;
    cout << "Enter an expression: ";
    getline(cin, expression);

    if (isBalanced(expression)) {
        cout << "The parentheses are balanced.\n";
    } else {
        cout << "The parentheses are NOT balanced.\n";
    }
    return 0;
}