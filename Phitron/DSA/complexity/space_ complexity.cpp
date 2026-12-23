#include <bits/stdc++.h>
using namespace std;

// space complexity depends on array sizes (types), var sizes
int main()
{
    int n;  // O (1)
    int m;  // O (1)
    cin >> n >> m;

    int a[n];    // O (1)
    int b[n][n];    // O (N * N)
    int c[n][m];    // O (N * M)

    int sum = 0;    // O (1)

    for (int i = 0; i < n; i++) // O (1) space comp || O (N) time comp
    {
        sum += i;
    }

    cout << sum << endl;

    return 0;
}