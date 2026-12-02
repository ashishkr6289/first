#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number: ";
    cin>>n;
    if(n>=0)
        cout<<n;
         
    // if(n%5!=0) 
    else  //n<0
        cout<<-n;
}