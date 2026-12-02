#include <iostream>
using namespace std;
class class1
{
    public:
    void fun1()
    {
        cout<<"i am sad "<<endl;
    }
};
class class2:virtual public class1
{
    public:
    void fun2()
    {
        cout<<"i am boy"<<endl;
    }
};
class class3:public class1
{
    public:
    void fun3()
    {
        cout<<"i am member of class3"<<endl;
    }
};
class class4:public class2,public class3
{
    public:
    void fun4()
    {
        cout<<"i am ashish kumar"<<endl;
    }
};
int main(){
    class1 obj1;
    obj1.fun1();

     class2 obj2;
    obj2.fun2(); 
    obj2.fun1();

    class3 obj3;
    obj3.fun3();
    obj3.fun1();

    class4 obj4;
    obj4.fun4();
    obj4.fun2();

    return 0;
    
}