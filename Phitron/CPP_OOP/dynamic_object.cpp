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



int main()
{
    Student rahim(45, 5, 3.2);

    Student* karim = new Student(10, 5, 3.83);

    cout << rahim.Class << " " << rahim.roll << " " << rahim.gpa << "\n";
    cout << karim->Class << " " << karim->roll << " " << karim->gpa << "\n";

    return 0;
}

