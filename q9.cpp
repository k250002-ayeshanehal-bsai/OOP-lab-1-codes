//Write a program that declares a 1-D array of size 5, takes input values, prints theirsum, and displays the elements in reverse order.

#include "iostream"
using namespace std;

int main(){

    int arr[5];
    int sum;
    sum=0;

    for (int i=0;i<5;i++){
        cout<<"Enter value at position "<<i<<endl;
        cin>>arr[i];
        sum=sum+arr[i];
    }

    cout<<"sum of 5 elements is:"<<sum<<endl;


    cout<<"Displaying the array elements in reverse order."<<endl;

    for (int i=4;i>=0;i--){
        
        cout<<arr[i]<<endl;
    } 


}