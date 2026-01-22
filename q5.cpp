//Use typedef to create a new type named marks for int. Declare a variable using marks, store student marks, and display them.

#include "iostream"
using namespace std;

int main(){
    typedef int marks;

    marks newmarks;

    cout<<"Enter your marks "<<endl;

    cin>>newmarks;

    cout<<"Marks are: "<<newmarks<<endl;
}