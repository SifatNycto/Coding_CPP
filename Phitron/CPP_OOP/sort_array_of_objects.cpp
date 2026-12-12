#include <bits/stdc++.h>
using namespace std;

class Student
{
    public:
        string name;
        int roll;
        int marks;

};

bool cmp(Student l, Student r)
{
    // if (l.marks == r.marks)
    // {
    //     return l.roll < r.roll;
    // }
    // else
    // {
    //     return l.marks > r.marks;
    // }

    // or, 

    return l.marks == r.marks ? l.roll < r.roll : l.marks > r.marks;

    // or, 

    // if (l.marks > r.marks)
    // {
    //     return true;
    // }
    // else if (l.marks < r.marks)
    // {
    //     return false;
    // }
    // else
    // {
    //     if (l.roll < r.roll)
    //     {
    //         return true;
    //     }
    //     else
    //     {
    //         return false;
    //     }
    // }

    // or,

    // return l.marks > r.marks;
}

int main()
{
    int n;
    cin >> n;

    Student a[n];
    
    for (int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].roll >> a[i].marks;
    }

    sort(a, a + n, cmp);

    cout << "\n";

    for (int i = 0; i < n; i++)
    {
        cout << a[i].name << " " << a[i].roll << " " << a[i].marks << "\n";
    }

    return 0;
}


/*

6
sakib 15 94
rakib 18 92
akib 2 94
sifat 28 92
rifat 1 92
ifat 10 92


*/