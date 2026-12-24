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

// Sort by Selection Sort
void sort_linkedlist(Node* head)
{
    for (Node* iTemp = head; iTemp->next != NULL; iTemp = iTemp->next)
    {
        for (Node* jTemp = iTemp->next; jTemp != NULL; jTemp = jTemp->next)
        {
            if (iTemp->val > jTemp->val)
            {
                swap(iTemp->val, jTemp->val);
            }
        }
    }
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

    sort_linkedlist(head);

    cout << endl;

    print_linkedlist(head);

    return 0;
}