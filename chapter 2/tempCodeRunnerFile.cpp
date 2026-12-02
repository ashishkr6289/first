#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number: ";
    cin>>n;
    if(n%5==0)
         cout<<"it is divisible by 5";
    // if(n%5!=0) 
    else 
        cout<<"it is not divisible by 5";
}