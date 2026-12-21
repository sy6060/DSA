/*           exp - 16
Develop a program using virtual functions to demonstrate runtime polymorphism 
with base class pointers. */
#include <bits/stdc++.h>
using namespace std;
class seep{ string s;
    public:virtual void display(){cout<<"this is base class "<<endl;}
};
class beep : public seep {string s;
public: void display(){cout<<"this is sub class "<<endl;}
};
int main(){
    seep *ob1;
    beep ob2;
    ob1=&ob2;
    ob1->display(); 
}