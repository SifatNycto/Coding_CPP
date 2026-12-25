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
    tail = tail->next;
    // tail = newnode;
}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    int val;
    while (true)
    {
        cin >> val;
        if (val == -1) break;

        insert_at_tail(head, tail, val);
    }

    print_forward(head);
    
    cout << endl;

    print_backward(tail);

    cout << endl;

    return 0;
}