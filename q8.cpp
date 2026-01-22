//Write a function named addNumbers() that takes two integers as parameters, returns their sum, and prints the result in main().

#include "iostream"
using namespace std;

void addNumbers(int num1,int num2){
    int finalnum;
    finalnum=num1+num2;
    cout<<"Final num is: "<<finalnum<<endl;

}

int main(){

    int userinput1;
    int userinput2;

    cout<<"Enter the first num:"<<endl;

    cin>>userinput1;

    cout<<"Enter the second num:"<<endl;

    cin>>userinput2;



    addNumbers(userinput1,userinput2);

}