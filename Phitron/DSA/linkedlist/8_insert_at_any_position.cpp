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

// insert at any position...........................
void insert_at_any_position(Node* &head, int index, int val)
{
    Node* newnode = new Node(val);
    
    Node* temp = head;
    for (int i = 0; i < (index - 1); i++)
    {
        temp = temp->next;
    }
    newnode->next = temp->next;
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
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);

    head->next = a;
    a->next = b;

    cout << "before insert: ";
    print_linkedlist(head);

    cout << endl << endl;

    insert_at_any_position(head, 2, 100);
    insert_at_any_position(head, 2, 200);
    insert_at_any_position(head, 2, 300);

    cout << "after insert:  ";
    print_linkedlist(head);
    
    cout << endl;

    return 0;
}


// for (int i = 1; i < index; i++)
// before the targeted index