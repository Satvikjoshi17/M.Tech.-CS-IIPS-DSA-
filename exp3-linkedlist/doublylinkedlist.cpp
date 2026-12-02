
#include <iostream>
using namespace std;


struct Node
{
    int data;
    Node *prev;
    Node *next;
};


class doublyLinkedList
{
    Node *start;

public:

    doublyLinkedList()
    {
        start = NULL;
    }

    void create();
    void display();
    void display_rev();

   
    ~doublyLinkedList()
    {
        while (start != NULL)
        {
            Node *temp = start;
            start = start->next;
            delete temp;
        }
    }
};


void doublyLinkedList::create()
{
    int n;

    cout << "Enter number of nodes: ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        Node *nn = new Node;

        cout << "Enter data: ";
        cin >> nn->data;

        nn->prev = NULL;
        nn->next = NULL;

        if (start == NULL)
        {
            start = nn;
        }
        else
        {
            Node *temp = start;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = nn;
            nn->prev = temp;
        }
    }
}


void doublyLinkedList::display()
{
    if (start == NULL)
    {
        cout << "No elements." << endl;
        return;
    }

    Node *temp = start;

    while (temp != NULL)
    {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}


void doublyLinkedList::display_rev()
{
    if (start == NULL)
    {
        cout << "No elements." << endl;
        return;
    }

    Node *temp = start;

   
    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    
    while (temp != NULL)
    {
        cout << temp->data << " <-> ";
        temp = temp->prev;
    }

    cout << "NULL" << endl;
}


int main()
{
    doublyLinkedList dll;

    int choice;

    dll.create();

    do
    {
        cout << "\n----- DOUBLY LINKED LIST -----" << endl;
        cout << "1. Display Forward" << endl;
        cout << "2. Display Reverse" << endl;
        cout << "0. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                dll.display();
                break;

            case 2:
                dll.display_rev();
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
