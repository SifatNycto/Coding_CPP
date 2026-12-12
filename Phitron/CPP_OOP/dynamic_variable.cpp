#include <bits/stdc++.h>
using namespace std;

// int *p;

// void fun()
// {
//     int x = 10;
//     p = &x;
//     cout << "fun " << *p << "\n";
//     return;
// }

// int main()
// {
//     fun();

//     cout << "main " << *p << "\n";

//     return 0;
// }








int *p;

void fun()
{
    int *x = new int;
    *x = 10;
    p = x;
    cout << "fun " << *p << "\n";
    return;
}

int main()
{
    fun();

    cout << "main " << *p << "\n";

    return 0;
}