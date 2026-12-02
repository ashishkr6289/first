#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter the 1st number is : " ;
    cin>>a;
    cout<<"enter the 2nd number : ";
    cin>>b;
    cout<<"enter the 3rd number is : ";
    cin>>c;
    if(a>b and a>c){
        cout<<a<<" is greater";
    }
    else if(b>a and b>c){
        cout<<b<<" is greater";
    }
    else {
        cout<<c<<" is greater";
    }
}