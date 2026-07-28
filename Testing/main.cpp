#include <iostream>

using namespace std;

void displayMain(){

cout<<".Additions"<<endl;
cout<<".subtraction"<<endl;
cout<<".multiplication"<<endl;
cout<<".Division"<<endl;

}
int main()
{
    //int choice, num1,num2,results;
    char proceed;
    int arr[4] = {0};
    /*cout<<"Enter choice from (1-4):" ;
    cin>> choice;*/
    do{
            int choice, num1,num2,results;

    displayMain();
    cout<<"Enter choice from (1-4):" ;
    cin>> choice;

    switch(choice){

    case 1:
        cout<<"Enter two numbers: ";
        cin>>num1;
        cout<<"Enter two numbers: ";
        cin>>num2;
        results = num1 + num2;
        arr[0]=results;
        cout<<"Do you wanna continue press y or Y to preceed: "<<endl;
        cin>>proceed;
        break;

    case 2:
        cout<<"Enter two numbers: ";
        cin>>num1;
        cout<<"Enter two numbers: ";
        cin>>num2;
        results = num1-num2;
        arr[1]=results;
        cout<<"Do you wanna continue press y or Y to preceed: "<<endl;
        cin>>proceed;
        break;
    case 3:
        cout<<"Enter two numbers: ";
        cin>>num1;
        cout<<"Enter two numbers: ";
        cin>>num2;
        results = num1 * num2;
        arr[2]= results;
        cout<<"Do you wanna continue press y or Y to preceed: "<<endl;
        cin>>proceed;
        break;
    case 4:
        cout<<"Enter two numbers: ";
        cin>>num1;
        cout<<"Enter two numbers: ";
        cin>>num2;
        if (num2!= 0){
            results = num1/ num2;
            arr[3]=results;
        }else{
        cout<<"Division by zero is inapproriate"<<endl;
    } cout<<"Do you wanna continue press y or Y to preceed: "<<endl;
      cin>>proceed;
    break;
    default:
        cout<<"Enter the correct choice"<<endl;
        cout<<"Do you wanna continue press y or Y to preceed: "<<endl;
        cin>>proceed;

        }
        }while(proceed == 'y' && proceed  == 'Y');
     for (int i = 0; i<4;i++){
    cout<< arr[i]<<endl;
}}





