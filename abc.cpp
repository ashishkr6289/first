#include<iostream>
using namespace std;
class class1
{
public:
      void show1()
      {
        cout<<"this is code"<<endl;
      }
};
class class2 
{
 public:
       void show2()
       {
        cout<<"this is class show2"<< endl;
       }
};

class class3: public class1, public class2 
   {
   public:
          void show3()
          {
           cout<<"this is class3"<< endl;
          };

   };
   int main()
   {
    class3 obj;
    obj.show1();
    obj.show2();
    obj.show3();
    return 0;

   }
