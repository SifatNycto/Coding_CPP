#include <bits/stdc++.h>
using namespace std;

class Node
{
    public:
        int val;
        Node* next;

        Node(int val)
        {
            this->val = val;
            this->next = NULL;
        }
};

void print_linkedlist(Node* head)
{
    Node* temp = head;
    cout << "head";
    while (temp != NULL)
    {
        cout << " -> " << temp->val;
        temp = temp->next;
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
    tail = tail->next;
}

void delete_at_head(Node* &head)
{
    Node* deleteNode = head;
    head = head->next;
    delete deleteNode;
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

    print_linkedlist(head);

    cout << endl;

    delete_at_head(head);

    cout << endl;

    print_linkedlist(head);

    cout << endl;

    delete_at_head(head);

    cout << endl;

    print_linkedlist(head);

    cout << endl;

    delete_at_head(head);

    cout << endl;

    print_linkedlist(head);

    cout << endl;

    delete_at_head(head);

    cout << endl;

    print_linkedlist(head);

    return 0;
}