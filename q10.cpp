//Write a program that declares a 3×3 2-D array, takes input for all elements, and prints the sum of each row separately.

#include "iostream"
using namespace std;

int main(){

    int arr[3][3];
    int rowsum;
    rowsum=0;

    cout<<"Entering elements: "<<endl;

    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){

            cout<<"Enter element:"<<endl;

            cin>>arr[i][j];


            rowsum=rowsum+arr[i][j];

        }
        cout<<"Sum of row "<<i;
        cout<<rowsum<<endl;
        rowsum=0;
    }
}