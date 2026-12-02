// Implement a Queue.
#include <iostream>
#define MAX 5
using namespace std;
class Queue {
    int a[MAX];
    int front, rear;
    int x;
public:
    Queue() {
        front = -1;
        rear = -1;
    }
    void add();
    void delete_e();
    void display();
};
void Queue::add() {
    if (rear == MAX - 1) {
        cout << "Queue is full." << endl;
        return;
    }
    else{
    cout << "Enter an element to add: ";
    cin >> x;
    if (rear == -1){
        front = 0, rear = 0;
    }
    else{
        rear++;
    }
    a[rear] = x;
}
}
void Queue::delete_e() {
    if (front == -1) {
        cout << "Queue is empty." << endl;
        return;
    }
    else{
        x=a[front];
        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else{
            front++;
        }
        cout << "Deleted element: " << x << endl;
    }
}
void Queue::display() {
    if (front == -1) {
        cout << "Queue is empty." << endl;
        return;
    }
    else{
        cout << "Elements in the queue: ";
        for (int i = front; i <= rear; i++) {
            cout << a[i] << " ";
        }
        cout << endl;
    }
}
int main() {
    Queue q;
    int choice;
    do {
        cout << "1. Add an element to the queue" << endl;
        cout << "2. Delete an element from the queue" << endl;
        cout << "3. Display the elements in the queue" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                q.add();
                break;
            case 2:
                q.delete_e();
                break;
            case 3:
                q.display();
                break;
            case 4:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 4);
    return 0;
}