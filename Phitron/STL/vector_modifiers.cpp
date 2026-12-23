#include <bits/stdc++.h>
using namespace std;

int main()
{
    // vector<int> v = {1, 2, 3, 4, 5};
    // vector<int> v2;
    // v2 = v;

    // // for (int i = 0; i < v2.size(); i++)
    // //     cout << v2[i] << " ";
    // for (int x : v2)
    //     cout << x << " ";


    // vector<int> v = {1, 2, 3, 4, 5, 6};
    // v.pop_back();

    // for (int x : v)
    //     cout << x << " ";

    // cout << endl;

    // v.insert(v.begin()+2, 100);
    // for (int x : v)
    //     cout << x << " ";

    ////////////////////


    // cout << endl;

    // vector<int> v2 = {100, 200, 300};

    // v.insert(v.begin()+3, v2.begin(), v2.end());
    // for (int x : v)
    //     cout << x << " ";


    ///////////////


    // // v.erase(v.begin()+2);
    // v.erase(v.begin()+1, v.begin()+5);

    // for (int x : v)
    //     cout << x << " ";


    /////////////////////////////////

    // vector<int> v = {1, 2, 3, 2, 5, 2};

    // //      target to be replaced, value to put
    // // replace(v.begin(), v.end(), 2, 100);

    // replace(v.begin(), v.end()-1, 2, 100);
    // for (int x : v)
    //     cout << x << " ";



    //////////////////

    // find

    // vector<int> v = {1, 2, 3, 2, 5, 2};
    // auto it = find(v.begin(), v.end(), 5);

    // cout << *it << endl;
    // if (it == v.end())
    //     cout << "not found\n";
    // else
    //     cout << "found\n";



    //////////////////////////////

    vector<int> v = {1, 2, 3, 2, 5, 2};

    for (auto it = v.begin(); it < v.end(); it++)
    {
        cout << *it << " ";
    }


    return 0;
}