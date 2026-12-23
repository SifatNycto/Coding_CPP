#include <bits/stdc++.h>
using namespace std;

// O (n^2)

int main()
{
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << "Hello ";
        }
    }


    /// O (n x n x n) || O (n^3)
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         for (int k = 0; k < n; k++)
    //         {
    //             cout << "Hello ";
    //         }
    //     }
    // }

    // O (n x m)
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < m; j++)
    //     {
    //         cout << "Hello ";
    //     }
    // }


    return 0;
}