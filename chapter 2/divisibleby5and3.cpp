#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a number: ";
    cin>>n;
    // if(n%5==0 and n%3==0){
    //      cout<<"It is divisible by 5 and 3";
    //     }
    if(n%15==0){
         cout<<"It is divisible by 5 and 3";
        }
     
    else {
        cout<<"It is not divisible by 5 and 3";
    }
    return 0;
}