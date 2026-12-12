#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "hello";
    
    // cout << *s.begin() << "\n";
    // cout << *s.end() << "\n";
    // cout << *(s.end() - 5) << "\n";


    for (auto i = s.begin(); i < s.end(); i++)
        cout << *i << " ";
    
    return 0;
}