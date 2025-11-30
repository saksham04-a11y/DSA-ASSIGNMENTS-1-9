#include <iostream>
using namespace std;

#define MAX 5   // maximum size of the stack

class Stack {
    int arr[MAX];
    int top;

public:
    Stack() {
        top = -1;
    }

    // Function to check if stack is full
    bool isFull() {
        return (top == MAX - 1);
    }

    // Function to check if stack is empty
    bool isEmpty() {
        return (top == -1);
    }

    // Function to push element onto stack
    void push(int val) {
        if (isFull()) {
            cout << "\nStack Overflow! Cannot push " << val << endl;
        } else {
            arr[++top] = val;
            cout << val << " pushed into the stack.\n";
        }
    }

    // Function to pop element from stack
    void pop() {
        if (isEmpty()) {
            cout << "\nStack Underflow! Cannot pop.\n";
        } else {
            cout << arr[top--] << " popped from the stack.\n";
        }
    }

    // Function to view the top element
    void peek() {
        if (isEmpty()) {
            cout << "\nStack is empty!\n";
        } else {
            cout << "Top element is: " << arr[top] << endl;
        }
    }

    // Function to display all elements
    void display() {
        if (isEmpty()) {
            cout << "\nStack is empty!\n";
        } else {
            cout << "\nStack elements are: ";
            for (int i = top; i >= 0; i--) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

// Main menu-driven function
int main() {
    Stack s;
    int choice, value;

    cout << "----- STACK OPERATIONS USING ARRAY -----\n";

    do {
        cout << "\n------ MENU ------\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Check if Empty\n";
        cout << "5. Check if Full\n";
        cout << "6. Display Stack\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value to push: ";
            cin >> value;
            s.push(value);
            break;

        case 2:
            s.pop();
            break;

        case 3:
            s.peek();
            break;

        case 4:
            if (s.isEmpty())
                cout << "Stack is Empty.\n";
            else
                cout << "Stack is not Empty.\n";
            break;

        case 5:
            if (s.isFull())
                cout << "Stack is Full.\n";
            else
                cout << "Stack is not Full.\n";
            break;

        case 6:
            s.display();
            break;

        case 7:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 7);

    return 0;
}
