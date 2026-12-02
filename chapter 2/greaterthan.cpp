#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter a markes :";
    cin>>n;
    if (n>=81 and n<=100){
        cout<<"very good";
    }
   else if (n>=61 and n<=80){
        cout<<"good";
    }
    else if(n>=41 and n<=60){
        cout<<"avrage";
    }
    else if(n<=40){
        cout<<"fail";
    }

}