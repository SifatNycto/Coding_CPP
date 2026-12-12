#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "hello world how are you";
    // getline(cin, s);
    cout << s << "\n";

    stringstream ss;
    ss << s;
    string word;
    
    int wordCount = 0;
    while (ss >> word)
    {
        cout << word << "  ";
        wordCount++;
    }

    cout << "\n" << wordCount << "\n";
    

    return 0;
}