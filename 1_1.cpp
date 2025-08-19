#include <iostream>
using namespace std;

#define MAX 100

class Stack {
    int top;
    int arr[MAX];

public:
    Stack() 
    {
         top = -1; 
    }

    // Push operation
    void push(int x) {
        if (top >= MAX - 1) {
            cout << "Stack Overflow\n";
            return;
        }
        arr[++top] = x;
        cout << x << " pushed into stack.\n";
    }

    // Pop operation
    void pop() {
        if (top < 0) {
            cout << "Stack Is Empty\n";
            return;
        }
        cout << arr[top--] << " popped from stack.\n";
    }

    // Peek operation
    void peek() {
        if (top < 0) {
            cout << "Stack is Empty\n";
            return;
        }
        cout << "Top element: " << arr[top] << "\n";
    }

    // Display operation
    void display() {
        if (top < 0) {
            cout << "Stack is Empty\n";
            return;
        }
        cout << "Stack elements:\n";
        for (int i = top; i >= 0; i--)
            cout << arr[i] << " ";
        cout << "\n";
    }
};

int main() {
    Stack s;
    int choice, value;

    do {
        cout << "\n*** Stack Menu ***\n";
        cout << "1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n";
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
            s.display();
            break;
        case 5:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }
    } while (choice != 5);

    return 0;
}
