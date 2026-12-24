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
void insert_at_tail(Node* &head, int val)
{
    Node* newnode = new Node(val);

    // if empty linkedlist || head is null.......
    if (head == NULL)
    {
        head = newnode;
        return;
    }
    
    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    
    temp->next = newnode;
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
    Node* head = NULL;
    // Node* head = new Node(10);
    // Node* a = new Node(20);
    // Node* b = new Node(30);

    // head->next = a;
    // a->next = b;

    cout << "before insert: ";
    print_linkedlist(head);

    cout << endl << endl;

    insert_at_tail(head, 100);
    insert_at_tail(head, 200);
    insert_at_tail(head, 300);

    cout << "after insert:  ";
    print_linkedlist(head);
    
    cout << endl;

    return 0;
}