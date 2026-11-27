#include <iostream>
#include <iomanip>

int main()
{
    double a = 4.324342;

    std::cout << std::fixed << std::setprecision(3) << a;
    return 0;
}
