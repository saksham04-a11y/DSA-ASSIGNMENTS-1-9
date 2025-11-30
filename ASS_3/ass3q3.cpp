#include <iostream>
#include <stack>
using namespace std;

// Function to check if brackets are balanced
bool isBalanced(string expr) {
    stack<char> s;

    for (char ch : expr) {
        // If opening bracket, push to stack
        if (ch == '(' || ch == '{' || ch == '[')
            s.push(ch);

        // If closing bracket
        else if (ch == ')' || ch == '}' || ch == ']') {
            // Stack empty => unbalanced
            if (s.empty())
                return false;

            char top = s.top();
            s.pop();

            // Check for mismatched pairs
            if ((ch == ')' && top != '(') ||
                (ch == '}' && top != '{') ||
                (ch == ']' && top != '['))
                return false;
        }
    }

    // Stack should be empty if balanced
    return s.empty();
}

int main() {
    string expr;
    cout << "Enter an expression: ";
    cin >> expr;

    if (isBalanced(expr))
        cout << "Expression has Balanced Parentheses." << endl;
    else
        cout << "Expression has Unbalanced Parentheses." << endl;

    return 0;
}
