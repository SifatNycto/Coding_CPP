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

void print_linkedlist(Node* &head)
{
    Node* temp = head;
    cout << "head";
    while (temp != NULL)
    {
        cout << " -> " << temp->val << " ";
        temp = temp->next;
    }
}
void print_reverse(Node* head)
{
    if (head == NULL) return;

    print_reverse(head->next);
    cout << head->val << " ";
}

void insert_at_head(Node* &head, int val)
{
    Node* newnode = new Node(val);
    newnode->next = head;
    head = newnode;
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
    // tail = newnode;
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
    temp->next = newnode;

}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;
    // Node* head = new Node(10);
    // Node* a = new Node(20);
    // Node* b = new Node(30);
    // // Node* tail = new Node(30);
    // // Node* tail = b;
    
    // head->next = a;
    // a->next = b;
    // // a->next = tail;


    // print_linkedlist(head);

    // cout << endl;

    // insert_at_head(head, 100);
    // insert_at_head(head, 200);

    // insert_at_tail(head, tail, 100);
    // insert_at_tail(head, tail, 200);

    // insert_at_any_position(head, 2, 100);
    // insert_at_any_position(head, 2, 200);

    int val;
    while (true)
    {
        cin >> val;
        if (val == -1) break;

        insert_at_tail(head, tail, val);
    }

    cout << endl;

    print_linkedlist(head);

    cout << endl;

    print_reverse(head);



    return 0;
}