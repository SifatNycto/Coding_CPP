#include <bits/stdc++.h>
using namespace std;

class Student
{
    public:
        int Class;
        int roll;
        double gpa;

        // Student(int r, int c, double g)
        // {
        //     roll = r;
        //     Class = c;
        //     gpa = g;
        // }
};

int main()
{
    Student rahim;
    cin >> rahim.roll >> rahim.Class >> rahim.gpa;


    // Student rahim(45, 5, 3.2);
    // Student karim(2, 5, 5.00);


    cout << rahim.Class << " " << rahim.roll << " " << rahim.gpa << "\n";
    // cout << karim.Class << " " << karim.roll << " " << karim.gpa << "\n";

    return 0;
}