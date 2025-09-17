#include <iostream>
using namespace std;
#define MAX 100
class Queue {
    int front, rear;
    int arr[MAX];
public:
    Queue() {
        front = -1;
        rear = -1;
    }
    bool isFull() {
        return (rear == MAX - 1);
    }
    bool isEmpty() {
        return (front == -1);
    }
    void enqueue(int x) {
        if (isFull()) {
            cout << "Queue is full" << endl;
            return;
        }
        if (front == -1) {front = 0;}
        arr[++rear] = x;
        cout << x << " added to the queue" << endl;
    }
    int dequeue() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return arr[front++];
    }
    int peek() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return -1;
        }
        return arr[front];
    }
    void display() {
        if (isEmpty()) {
            cout << "Queue is empty" << endl;
            return;
        }
        cout << "Queue elements: ";
        for (int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};
int main() {
    Queue q;
    int choice, value;
    do {
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Display" << endl;
        cout << "5. Is Full" << endl;
        cout << "6. Is Empty" << endl;
        cout << "7. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                q.enqueue(value);
                break;
            case 2:
                value = q.dequeue();
                if (value != -1) cout << value << " dequeued from queue" << endl;
                break;
            case 3:
                value = q.peek();
                if (value != -1) cout << "Front element is: " << value << endl;
                break;
            case 4:
                q.display();
                break;
            case 5:
                if (q.isFull()) cout << "Queue is full" << endl;
                else cout << "Queue is not full" << endl;
                break;
            case 6:
                if (q.isEmpty()) cout << "Queue is empty" << endl;
                else cout << "Queue is not empty" << endl;
                break;
            case 7:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }
    } while (choice != 7);
    return 0;
}