#include <bits/stdc++.h>
using namespace std;

class Student
{
    public:
        string name;
        int roll;
        double gpa;
    
};

int main()
{
    Student s;
    s.roll = 10;
    s.name = "Sakib";
    s.gpa = 3.84;


    cout << s.name << " " << s.roll << " " << s.gpa << "\n";

    return 0;
}