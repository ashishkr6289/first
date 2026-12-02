#include<iostream>
using namespace std;
int abc(int r)
{
    return 3.14*r*r;

}
   int si(int p , int r , int t){
    return(p*r*t)/100;

   }
   int art(int l,int b)
   {
    return l*b;
   }
   int main(){
   cout<< abc(5);
   cout<<si(100,2,2);
   cout<<art(6,3);
   return 0;
}
