#include <iostream>
using namespace std;
class BaseClass {
public:
   virtual void disp(){
      cout<<"Function of Parent Class ";
   }
};
class DerivedClass: public BaseClass{
public:
   void disp() override{
      cout<<"Function of Child Class ";
   }
};
int main() {
    
   BaseClass b;
   b.disp();
   DerivedClass d;
   d.disp();
   //display method of child class
   BaseClass* ob=&d;
   ob->disp();
   //display method of parent class
   d.BaseClass::disp();
   return 0;
}