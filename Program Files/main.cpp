#include <iostream>

using namespace std;

int main()
{


int number;
cout << "Enter a number:" << endl;
cin >> number;

int factorial = 1;

while(number >1){

    factorial = factorial * number;
    --number;

}
cout << "The factorial of " << number << " is " << factorial << endl;
return 0;
}


