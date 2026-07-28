#include <iostream>

using namespace std;

int main()
{
    int arr[]= {50,60,70};
    int *ptr = arr;
    cout<< ptr <<endl;
    cout<< *ptr <<endl;
    cout<< *(ptr+1)<<endl;
    cout<< *(ptr+2)<<endl;
return 0;
}
