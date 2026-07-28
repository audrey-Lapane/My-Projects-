//this is a code to find the largest value in an array
#include <iostream>

using namespace std;

int main()
{
  int maxindex = 0;
int *ptr;
  int sales[] = {60,70,5,40,85,65,90,45};
  ptr = &sales;
cout<<*(ptr+1)<<endl;
  for(int i = 1; i<8; i++){

   if(sales[maxindex] < sales[i]){
    maxindex = i;
   }
  }
int   largest_sale = sales[maxindex];
  cout<<"The largest value in sales is : "<< largest_sale<<endl;
}
