
#include <bits/stdc++.h>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

class LinkedList
{
    Node *start;

public:

    LinkedList()
    {
        start = NULL;
    }

    
    void create();
    void display();
    void insertAtBeginning(int value);
    void insertAtEnd(int value);
    void insertAtPosition(int pos, int value);
    void deleteFromBeginning();
    void deleteFromEnd();
    void deleteByValue(int value);
    void reverseList();
    void countNodes();

    
    ~LinkedList()
    {
        while (start != NULL)
        {
            Node *temp = start;
            start = start->next;
            delete temp;
        }
    }
};

// 15. Create a singly linked list
void LinkedList::create()
{
    int n;

    cout << "Enter number of nodes: ";
    cin >> n;

    Node *on = NULL;

    for (int i = 0; i < n; i++)
    {
        Node *nn = new Node;

        cout << "Enter data: ";
        cin >> nn->data;

        nn->next = NULL;

        if (start == NULL)
        {
            start = nn;
        }
        else
        {
            on->next = nn;
        }

        on = nn;
    }
}

// Display the linked list
void LinkedList::display()
{
    if (start == NULL)
    {
        cout << "List is empty." << endl;
        return;
    }

    Node *temp = start;

    while (temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL" << endl;
}

// 16. Insert a node at the beginning
void LinkedList::insertAtBeginning(int value)
{
    Node *nn = new Node;

    nn->data = value;
    nn->next = start;

    start = nn;
}

// 17. Insert a node at the end
void LinkedList::insertAtEnd(int value)
{
    Node *nn = new Node;

    nn->data = value;
    nn->next = NULL;

    if (start == NULL)
    {
        start = nn;
        return;
    }

    Node *temp = start;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = nn;
}

// 18. Insert a node at a specified position
void LinkedList::insertAtPosition(int pos, int value)
{
    if (pos < 1)
    {
        cout << "Invalid position." << endl;
        return;
    }

    Node *nn = new Node;
    nn->data = value;
    nn->next = NULL;

    if (pos == 1)
    {
        nn->next = start;
        start = nn;
        return;
    }

    Node *temp = start;

    for (int i = 1; i < pos - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        cout << "Invalid position." << endl;
        delete nn;
        return;
    }

    nn->next = temp->next;
    temp->next = nn;
}

// 19. Delete a node from the beginning
void LinkedList::deleteFromBeginning()
{
    if (start == NULL)
    {
        cout << "List is empty. Cannot delete." << endl;
        return;
    }

    Node *temp = start;

    start = start->next;

    delete temp;

    cout << "Node deleted from beginning." << endl;
}

// 20. Delete a node from the end
void LinkedList::deleteFromEnd()
{
    if (start == NULL)
    {
        cout << "List is empty. Cannot delete." << endl;
        return;
    }

    if (start->next == NULL)
    {
        delete start;
        start = NULL;
        return;
    }

    Node *temp = start;
    Node *prev = NULL;

    while (temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }

    prev->next = NULL;

    delete temp;

    cout << "Node deleted from end." << endl;
}

// 21. Delete a node with a given value
void LinkedList::deleteByValue(int value)
{
    if (start == NULL)
    {
        cout << "List is empty." << endl;
        return;
    }

    Node *temp = start;
    Node *prev = NULL;

    while (temp != NULL && temp->data != value)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        cout << "Value not found." << endl;
        return;
    }

    if (prev == NULL)
    {
        start = start->next;
    }
    else
    {
        prev->next = temp->next;
    }

    delete temp;

    cout << "Node deleted successfully." << endl;
}

// 22. Reverse a singly linked list
void LinkedList::reverseList()
{
    Node *prev = NULL;
    Node *current = start;
    Node *next = NULL;

    while (current != NULL)
    {
        next = current->next;

        current->next = prev;

        prev = current;
        current = next;
    }

    start = prev;

    cout << "Linked list reversed." << endl;
}

// 23. Count the number of nodes
void LinkedList::countNodes()
{
    int count = 0;

    Node *temp = start;

    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    cout << "Number of nodes: " << count << endl;
}


int main()
{
    LinkedList list;

    int choice, value, pos;

    list.create();

    do
    {
        cout << "\n----- SINGLY LINKED LIST -----" << endl;
        cout << "1. Display Linked List" << endl;
        cout << "2. Insert at Beginning" << endl;
        cout << "3. Insert at End" << endl;
        cout << "4. Insert at Specific Position" << endl;
        cout << "5. Delete from Beginning" << endl;
        cout << "6. Delete from End" << endl;
        cout << "7. Delete Given Value" << endl;
        cout << "8. Reverse Linked List" << endl;
        cout << "9. Count Nodes" << endl;
        cout << "0. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                list.display();
                break;

            case 2:
                cout << "Enter value: ";
                cin >> value;
                list.insertAtBeginning(value);
                break;

            case 3:
                cout << "Enter value: ";
                cin >> value;
                list.insertAtEnd(value);
                break;

            case 4:
                cout << "Enter position and value: ";
                cin >> pos >> value;
                list.insertAtPosition(pos, value);
                break;

            case 5:
                list.deleteFromBeginning();
                break;

            case 6:
                list.deleteFromEnd();
                break;

            case 7:
                cout << "Enter value to delete: ";
                cin >> value;
                list.deleteByValue(value);
                break;

            case 8:
                list.reverseList();
                break;

            case 9:
                list.countNodes();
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
