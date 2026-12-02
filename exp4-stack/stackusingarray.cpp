
#include <iostream>
#define MAX 50
using namespace std;

class Stack
{
    int a[MAX], top, x;

public:

    Stack()
    {
        top = -1;
    }

    void insert();
    void delete_e();
    void display();
};

void Stack::insert()
{
    if (top == MAX - 1)
    {
        cout << "Stack overflows" << endl;
    }
    else
    {
        cout << "Enter element: ";
        cin >> x;

        top++;
        a[top] = x;

        cout << "Element inserted successfully." << endl;
    }
}

void Stack::delete_e()
{
    if (top == -1)
    {
        cout << "Stack underflows" << endl;
    }
    else
    {
        x = a[top];
        top--;

        cout << "Element " << x << " deleted" << endl;
    }
}

void Stack::display()
{
    if (top == -1)
    {
        cout << "Stack is empty." << endl;
    }
    else
    {
        for (int i = top; i >= 0; i--)
        {
            cout << a[i] << " ";
        }

        cout << endl;
    }
}

int main()
{
    Stack S;
    int choice;

    do
    {
        cout << "\n1. Insert" << endl;
        cout << "2. Delete" << endl;
        cout << "3. Display" << endl;
        cout << "0. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                S.insert();
                break;

            case 2:
                S.delete_e();
                break;

            case 3:
                S.display();
                break;

            case 0:
                cout << "Exiting program." << endl;
                break;

            default:
                cout << "Invalid choice." << endl;
        }

    } while (choice != 0);

    return 0;
}
