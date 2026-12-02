#include<iostream>
using namespace std;
int main(){
    int cp;
    cout<<"enter a cost price : ";
    cin>>cp;
    int sp;
    cout<<"enter a selling price : ";
    cin>>sp;
    if(sp>cp){

        cout<<"profit is : "<<sp-cp;
    }
    else if(cp>sp){
        cout<<"loss is : "<<cp-sp;

    }
    // if(sp==cp)
    else{
        cout<<"no profit no loss";
    }
}
