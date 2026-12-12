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
            (*this).gpa = gpa;
        }
};

Student fun()
{
    Student karim(2, 5, 5.00);

    return karim;
}

int main()
{
    // Student rahim;
    // cin >> rahim.roll >> rahim.Class >> rahim.gpa;


    Student rahim(45, 5, 3.2);
    // Student karim(2, 5, 5.00);

    Student obj = fun();

    cout << rahim.Class << " " << rahim.roll << " " << rahim.gpa << "\n";
    cout << obj.Class << " " << obj.roll << " " << obj.gpa << "\n";

    return 0;
}

// e=71° 
// f=21°