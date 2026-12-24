#include <bits/stdc++.h>
using namespace std;

class Node
{
    public:
        int val;
        Node* next;
        Node* prev;

        Node(int val)
        {
            this->val = val;
            this->next = NULL;
            this->prev = NULL;
        }
};

void print_forward(Node* &head)
{
    Node* temp = head;
    cout << "head";
    while (temp != NULL)
    {
        cout << " -> " << temp->val;
        temp = temp->next;
    }
}

void print_backward(Node* &tail)
{
    Node* temp = tail;
    cout << "tail";
    while (temp != NULL)
    {
        cout << " -> " << temp->val;
        temp = temp->prev;
    }
}

void insert_at_any_position(Node* &head, int index, int val)
{
    Node* newnode = new Node(val);
    
    Node* temp = head;
    for (int i = 0; i < (index - 1); i++)
    {
        temp = temp->next;
    }
    newnode->next = temp->next;
    temp->next->prev = newnode;

    temp->next = newnode;
    newnode->prev = temp;
}


int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* tail = new Node(40);

    head->next = a;
    a->prev = head;

    a->next = b;
    b->prev = a;

    b->next = tail;
    tail->prev = b;

    print_forward(head);
    
    cout << endl;

    insert_at_any_position(head, 2, 100);

    print_forward(head);

    cout << endl;

    return 0;
}


// for (int i = 1; i < index; i++)
// before the targeted index