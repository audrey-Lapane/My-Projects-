#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    const double g = 9.8;
    double v = 5;
    double a = 2.8;

    double U = a + g*pow(v,2);

cout<<"The value of U is : "<< U<<endl;
return 0;



}
