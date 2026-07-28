#include <iostream>

using namespace std;

//Function prototype
int isPrime(int num);
int factorial(int num);

int main()
{
    int num,f= 1,blak=0;
    cout<<"Enter a number if you want find its prime number or factor ";
    cin>>num;
    int prime = isPrime(num);
    int fact_orial = factorial(num);
    cout<<prime<<endl;

    cout<<fact_orial<<endl;
}

int isPrime(int num){
    int blak = 0;
for(int i = 1; i <=num;i++){

    if(num% i == 0){
      blak++;
    }
}
if (blak == 2){
    cout<<"Prime number"<<endl;
}
else{
    cout<<"Not prime number"<<endl;
}
}
int factorial(int num){
int f = 1;
for(int i = 1; i<=num;i++){
    f = f*i;
}
return f;
}
