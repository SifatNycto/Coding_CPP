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

// void delete_at_any_position(Node* &head, int index)
// {
//     Node* temp = head;
//     for (int i = 0; i < index-1; i++)
//     {
//         temp = temp->next;
//     }   
//     Node* deleteNode = temp->next;
//     // temp->next = temp->next->next;
//     temp->next = deleteNode->next;
//     delete deleteNode;
// }


void delete_at_any_position(Node* &head, Node* &tail, int index)
{
    if (head == NULL || index < 0) return;

    if (index == 0)
    {
        Node* deleteNode = head;
        head = head->next;
        if (head == NULL) tail = NULL;
        delete deleteNode;
        return;
    }

    Node* temp = head;
    for (int i = 0; i < index - 1 && temp->next != NULL; i++)
    {
        temp = temp->next;
    }

    if (temp->next == NULL) return;

    Node* deleteNode = temp->next;
    temp->next = deleteNode->next;
    if (temp->next == NULL) tail = temp;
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

    delete_at_any_position(head, tail, 2);

    cout << endl;

    print_linkedlist(head);

    cout << endl;

    delete_at_any_position(head, tail, 1);

    cout << endl;

    print_linkedlist(head);

    return 0;
}