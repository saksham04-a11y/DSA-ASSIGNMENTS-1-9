#include <iostream>
#include <stack>
using namespace std;

int main() {
    string str, reversed = "";
    cout << "Enter a string: ";
    cin >> str;

    stack<char> s;

    // Push all characters of string into stack
    for (char ch : str)
        s.push(ch);

    // Pop all characters from stack and form reversed string
    while (!s.empty()) {
        reversed += s.top();
        s.pop();
    }

    cout << "Reversed string: " << reversed << endl;

    return 0;
}
