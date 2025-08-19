#include <iostream>
using namespace std;

#define MAX 5 // Maximum size of the deque

class Deque {
private:
    int arr[MAX];
    int front, rear;

public:
    Deque() {
        front = -1;
        rear = -1;
    }

    // Insert element at front
    void insertFront(int value) {
        if ((front == 0 && rear == MAX - 1) || (front == rear + 1)) {
            cout << "Deque Overflow! Cannot insert " << value << " at front." << endl;
            return;
        }
        if (front == -1) { // First element
            front = rear = 0;
        }
        else if (front == 0) {
            front = MAX - 1;
        }
        else {
            front--;
        }
        arr[front] = value;
        cout << value << " inserted at front." << endl;
    }

    // Insert element at rear
    void insertRear(int value) {
        if ((front == 0 && rear == MAX - 1) || (front == rear + 1)) {
            cout << "Deque Overflow! Cannot insert " << value << " at rear." << endl;
            return;
        }
        if (front == -1) { // First element
            front = rear = 0;
        }
        else if (rear == MAX - 1) {
            rear = 0;
        }
        else {
            rear++;
        }
        arr[rear] = value;
        cout << value << " inserted at rear." << endl;
    }

    // Delete element from front
    void deleteFront() {
        if (front == -1) {
            cout << "Deque Underflow! Cannot delete from front." << endl;
            return;
        }
        cout << arr[front] << " deleted from front." << endl;
        if (front == rear) {
            front = rear = -1; // Empty now
        }
        else if (front == MAX - 1) {
            front = 0;
        }
        else {
            front++;
        }
    }

    // Delete element from rear
    void deleteRear() {
        if (rear == -1) {
            cout << "Deque Underflow! Cannot delete from rear." << endl;
            return;
        }
        cout << arr[rear] << " deleted from rear." << endl;
        if (front == rear) {
            front = rear = -1; // Empty now
        }
        else if (rear == 0) {
            rear = MAX - 1;
        }
        else {
            rear--;
        }
    }

    // Display all elements
    void display() {
        if (front == -1) {
            cout << "Deque is empty." << endl;
            return;
        }
        cout << "Deque elements: ";
        int i = front;
        while (true) {
            cout << arr[i] << " ";
            if (i == rear)
                break;
            i = (i + 1) % MAX;
        }
        cout << endl;
    }
};

int main() {
    Deque dq;
    int choice, value;
    while (true) {
        cout << "\n--- Deque Menu ---" << endl;
        cout << "1. Insert Front" << endl;
        cout << "2. Insert Rear" << endl;
        cout << "3. Delete Front" << endl;
        cout << "4. Delete Rear" << endl;
        cout << "5. Display" << endl;
        cout << "6. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter value to insert at front: ";
                cin >> value;
                dq.insertFront(value);
                break;
            case 2:
                cout << "Enter value to insert at rear: ";
                cin >> value;
                dq.insertRear(value);
                break;
            case 3:
                dq.deleteFront();
                break;
            case 4:
                dq.deleteRear();
                break;
            case 5:
                dq.display();
                break;
            case 6:
                cout << "Exiting program..." << endl;
                return 0;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }
    return 0;
}