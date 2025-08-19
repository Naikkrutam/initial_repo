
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
