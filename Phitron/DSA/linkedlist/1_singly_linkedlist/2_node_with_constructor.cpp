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
    Node a(10), b(20), c(30), d(40), e(50);

    // a.val = 10;
    // b.val = 20;
    // c.val = 30;
    // d.val = 40;
    // e.val = 50;

    a.next = &b;
    b.next = &c;
    c.next = &d;
    d.next = &e;
    // e.next = NULL;


    cout << a.val << " " << a.next << "\n";
    cout << b.val << " " << b.next << "\n";
    cout << c.val << " " << c.next << "\n";
    cout << d.val << " " << d.next << "\n";
    cout << e.val << " " << e.next << "\n";
}