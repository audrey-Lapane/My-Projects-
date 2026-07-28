#include <iostream>

using namespace std;

int main()
{

int semesterMark,examMark,finalMark;
cout<<"Please enter Semester mark: ";
cin>> semesterMark;
cout<<"Please enter Examination mark: ";
cin>> examMark;

    finalMark = (semesterMark + examMark) / 2;
    cout<<"The semester mark: " << semesterMark<<endl;
    cout<<"The Examination mark: "<< examMark<<endl;
    cout<<"The final mark: "<<finalMark<<endl;
    if ( finalMark < 40){
        cout<< "FAIL SUBMINIMUM"<<endl;
   } else if(finalMark >= 40 && finalMark < 50){
        cout<<"FAIL SUPPLEMENTARY"<<endl;
   } else if(finalMark >= 50 && finalMark < 75){
   cout<<"PASS"<<endl;
   }else if (finalMark >= 75 && finalMark < 100){
   cout<<"PASS DISTINCTION"<<endl;
   }else{
   cout<<"Invalid input"<<endl;
   }


    return 0;

}
