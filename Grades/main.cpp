#include <iostream>

using namespace std;

int main()
{
    int a,b,c,d,e,i,sum;
    string name;
    double average;
  do{
    cout<<"Enter you name :";
    cin>>name;
    cout<<"Enter five scores(1-100) :";
    cin>>a>>b>>c>>d>>e;
    sum = a + b + c + d + e;
    average = sum/5;
    if (average >= 90){
        cout<<"The grade is A "<<endl;
    }else if(average >= 80 && average < 90){
      cout<<"The grade is B "<<endl;
    }else if(average >=70 && average < 80){
    cout<<"The grade is C"<<endl;
    }else if(average >= 60 && average < 70){
    cout<<"The grade is D"<<endl;
    }else{
    cout<<"The grade is F"<<endl;
    }
    ++i;
    }while(i <= 10);
    int totalAverage = i;
    double ClassAverage = totalAverage /10;
    cout<<"The class average is "<<ClassAverage<<endl;
  }



