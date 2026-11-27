#include <iostream>
using namespace std;

void hi(int x, int y)
{
    cout << "hello world " << x + y << endl;
}

int main()
{
    int n = 243;
    int m = 23234;
    hi(n, m);

    return 0;
}

