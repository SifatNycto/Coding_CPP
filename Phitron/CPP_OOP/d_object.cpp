#include <bits/stdc++.h>
using namespace std;

class Cricketer
{
    public:
        string country;
        int jersey;

        Cricketer(string country, int jersey)
        {
            this->country = country;
            this->jersey = jersey;
        }
};

int main()
{
    Cricketer* dhoni = new Cricketer("India", 100);
    Cricketer* kohli = new Cricketer("India", 18);

    cout << dhoni->jersey << endl;
    cout << kohli->jersey << endl;
    
    cout << endl;
    
    *kohli = *dhoni;    // copy dynamic object
 
    cout << dhoni->jersey << endl;
    cout << kohli->jersey << endl;

    delete dhoni;
    cout << endl;
    cout << dhoni->jersey << endl;
    cout << kohli->jersey << endl;

    return 0;
}