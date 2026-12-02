
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

class Stack
{
    Node *top;

public:

    Stack()
    {
        top = NULL;
    }

    void push();
    void pop();
    void display();

    ~Stack()
    {
        while (top != NULL)
        {
            Node *t = top;
            top = top->next;
            delete t;
        }
    }
};

void Stack::push()
{
    Node *nn = new Node;

    if (nn == NULL)
    {
        cout << "Stack overflows" << endl;
    }
    else
    {
        cout << "Enter data to be inserted: ";
        cin >> nn->data;

        nn->next = top;
        top = nn;

        cout << "Element inserted successfully." << endl;
    }
}

void Stack::pop()
{
    if (top == NULL)
    {
        cout << "Stack underflows" << endl;
    }
    else
    {
        Node *t = top;

        cout << "Element " << top->data << " deleted" << endl;

        top = top->next;

        delete t;
    }
}

void Stack::display()
{
    if (top == NULL)
    {
        cout << "Stack is empty." << endl;
    }
    else
    {
        for (Node *temp = top; temp != NULL; temp = temp->next)
        {
            cout << temp->data << " ";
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
        cout << "\n1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Display" << endl;
        cout << "0. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                S.push();
                break;

            case 2:
                S.pop();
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
