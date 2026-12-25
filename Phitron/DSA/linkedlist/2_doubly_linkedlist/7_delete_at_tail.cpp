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

void delete_at_tail(Node* &head, Node* &tail)
{
    Node* deleteNode = tail;
    tail = tail->prev;
    delete deleteNode;
    if (tail == NULL)
    {
        head = NULL;
        return;
    }
    tail->next = NULL;
}

int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* tail = new Node(30);


    head->next = a;
    a->prev = head;

    a->next = tail;
    tail->prev = a;


    print_forward(head);

    cout << endl;

    delete_at_tail(head, tail);

    cout << endl;

    print_forward(head);

    return 0;
}