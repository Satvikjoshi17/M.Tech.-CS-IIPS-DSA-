
#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

class CLL
{
    Node *start;

public:

    CLL()
    {
        start = NULL;
    }

    void create();
    void display();

   
    ~CLL()
    {
        if (start == NULL)
            return;

        Node *temp = start->next;

        while (temp != start)
        {
            Node *nextNode = temp->next;
            delete temp;
            temp = nextNode;
        }

        delete start;
        start = NULL;
    }
};

void CLL::create()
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
            nn->next = nn;
        }
        else
        {
            nn->next = start;
            on->next = nn;
        }

        on = nn;
    }
}

void CLL::display()
{
    if (start == NULL)
    {
        cout << "List is empty." << endl;
        return;
    }

    Node *temp = start;

    do
    {
        cout << temp->data << " -> ";
        temp = temp->next;

    } while (temp != start);

    cout << "(Back to Start)" << endl;
}


int main()
{
    CLL cll;

    cll.create();

    cout << "\nThe circular linked list is: ";
    cll.display();

    return 0;
}
