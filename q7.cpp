//Write a function named square() that takes an integer parameter and prints its square. Call the function using user input.

#include "iostream"
using namespace std;

void square(int num){
    int finalnum;
    finalnum=num*num;
    cout<<"Final num is: "<<finalnum<<endl;

}

int main(){

    int userinput;

    cout<<"Enter a number to find it's square:"<<endl;

    cin>>userinput;

    square(userinput);

}