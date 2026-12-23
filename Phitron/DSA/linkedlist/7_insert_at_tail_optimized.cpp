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

// insert node at tail...........................
void insert_at_tail(Node* &head, Node* &tail, int val)
{
    Node* newnode = new Node(val);

    // if empty linkedlist || head is null.......
    if (head == NULL)
    {
        head = newnode;
        tail = newnode;
        return;
    }
    
    tail->next = newnode;
    tail = tail->next;
    // tail = newnode;      // or this
}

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

int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    // Node* tail = new Node(30);
    Node* tail = b;

    head->next = a;
    a->next = tail;

    cout << "before insert: ";
    print_linkedlist(head);

    cout << endl << endl;

    insert_at_tail(head, tail, 100);
    insert_at_tail(head, tail, 200);
    insert_at_tail(head, tail, 300);

    cout << "after insert:  ";
    print_linkedlist(head);
    
    cout << endl;

    cout << "tail val: " << tail->val << endl;

    return 0;
}