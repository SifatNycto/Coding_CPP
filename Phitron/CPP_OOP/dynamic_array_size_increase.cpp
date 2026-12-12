#include <bits/stdc++.h>
using namespace std;

int main()
{
    int *a = new int[3];

    for (int i = 0; i < 3; i++)
        cin >> a[i];
    
    
    int *b = new int[5];

    for (int i = 0; i < 3; i++)
        b[i] = a[i];
    
    // for (int i = 3; i < 5; i++)
    //     cin >> b[i];

    b[3] = 40;
    b[4] = 50;

    delete[] a; // for array []

    for (int i = 0; i < 3; i++)
        cout << a[i] << " ";

    
    cout << "\n";

    for (int i = 0; i < 5; i++)
        cout << b[i] << " ";

    return 0;
}