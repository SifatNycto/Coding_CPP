#include <bits/stdc++.h>
using namespace std;

class Student
{
    public:
        string name;
        int roll;
        int math;
        int english;

        Student(string name, int roll, int math, int english)
        {
            this->name = name;
            this->roll = roll;
            this->math = math;
            this->english = english;
        }

        void total()
        {
            cout << "hello from " << name << "\n";
            cout << "Total marks of " << name << " = " << math + english << "\n";
        }
};

int main()
{
    Student rakib("Rakib Ahmed", 25, 65, 95);
    rakib.total();

    cout << "\n";
    
    Student sakib("Sakib Ahmed", 23, 85, 92);
    sakib.total();


    return 0;
}