#include <bits/stdc++.h>
using namespace std;

// void fun(int* p)
// {
//     // cout << "this is from fun " << *p << endl;
//     // *p = 100;
//     int y = 200;
//     p = &y;

//     cout << "from fun " << &p << endl;
// }

void fun(int* &p)   // passing reference the main one same address passing
{
    // int y = 200;
    // p = &y;

    // cout << "from fun " << &p << endl;
    
    p = NULL;
}

int main()
{
    int x = 10;
    int* p = &x;

    fun(p);

    
    cout << "from main " << p << endl;
    cout << "from main " << *p << endl;
    
    return 0;
}