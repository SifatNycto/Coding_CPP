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

int main()
{
    Node* head = new Node(10);
    Node* a = new Node(20);
    Node* b = new Node(30);
    Node* c = new Node(40);
    Node* d = new Node(50);

    // (*head).next = a;
    head->next = a;
    a->next = b;
    b->next = c;
    c->next = d;
    

    cout << head->val << " " << head->next << "\n";
    cout << a->val << " " << a->next << "\n";
    cout << b->val << " " << b->next << "\n";
    cout << c->val << " " << c->next << "\n";
    cout << d->val << " " << d->next << "\n";

    cout << "\n" << "\n";


    cout << head << endl;
    cout << head->val << endl;                          // 10
    cout << head->next->val << endl;                    // 20
    cout << head->next->next->val << endl;              // 30
    cout << head->next->next->next->val << endl;        // 40
    cout << head->next->next->next->next->val << endl;  // 50
    
}