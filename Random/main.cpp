#include <iostream>

using namespace std;

int main()
{int num,random = 5;
char proceed;
do{
cout<<"Guess a number from (0-100):";
cin>>num;
if(num == random ){
   cout<<"Hooray your guess is correct!!"<<endl;
}else if(num < random){
cout<<"Your guess is lower than the number. Guess again!!"<<endl;
cout<<"Do you want to guess again press Y or y to procceed: ";
cin>>proceed;
}else{
cout<<"Your guess is higher than the number. Guesss again!!"<<endl;
cout<<"Do you want to guess again press Y or y to procceed: ";
cin>>proceed;}
}while(proceed == 'y' ||proceed == 'Y' );
}
