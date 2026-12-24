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

void insert_at_tail(Node* &head, Node* &tail, int val)
{
    Node* newnode = new Node(val);

    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    
    tail->next = newnode;
    newnode->prev = tail;
    tail = newnode;
    // tail = tail->next;
}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;


    // Node* head = new Node(10);
    // Node* a = new Node(20);
    // Node* tail = new Node(30);

    // head->next = a;
    // a->prev = head;

    // a->next = tail;
    // tail->prev = a;

    print_forward(head);

    cout << endl;

    insert_at_tail(head, tail, 100);
    insert_at_tail(head, tail, 200);
    insert_at_tail(head, tail, 300);

    print_forward(head);
    
    cout << endl;

    return 0;
}