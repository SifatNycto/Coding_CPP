#include <bits/stdc++.h>
using namespace std;

class Student
{
    public:
        int Class;
        int roll;
        double gpa;

        Student(int roll, int Class, double gpa)
        {
            this->roll = roll;
            this->Class = Class;
            this->gpa = gpa;
        }
};

Student* fun()
{
    Student* karim = new Student(2, 5, 5.00);

    return karim;
}

int main()
{
    Student* p = fun();

    cout << p->Class << " " << p->roll << " " << p->gpa << "\n";
    

    return 0;
}

