#include <iostream>
#include <stack>
#include <cmath>   // for pow()
using namespace std;

// Function to evaluate a postfix expression
int evaluatePostfix(string postfix) {
    stack<int> s;

    for (char ch : postfix) {
        // If operand, push to stack
        if (isdigit(ch)) {
            s.push(ch - '0');  // convert char digit to int
        }
        // If operator, pop two operands and apply operation
        else {
            int val2 = s.top(); s.pop();
            int val1 = s.top(); s.pop();

            switch (ch) {
                case '+': s.push(val1 + val2); break;
                case '-': s.push(val1 - val2); break;
                case '*': s.push(val1 * val2); break;
                case '/': s.push(val1 / val2); break;
                case '^': s.push(pow(val1, val2)); break;
            }
        }
    }

    // Final result on top of stack
    return s.top();
}

int main() {
    string postfix;
    cout << "Enter a Postfix expression (use single-digit operands): ";
    cin >> postfix;

    cout << "Result = " << evaluatePostfix(postfix) << endl;
    return 0;
}
