/*
prog-15 in lab(oops)
create a base class animal w method sound create 2 deriv classes-dog & cat that override the sound
 method to dispkay their respectice sound
 */
#include <bits/stdc++.h>
using namespace std;
class Animal{
public: virtual void sound(){cout<<"sound ";}
};
class Dog: public Animal{
public: void sound(){cout<<"bark ";}
};
class Cat: public Animal{
public:void sound() override{cout<<"nyang ";}
};
int main(){
Cat c;c.Animal::sound(); //child obj calls parent class using SRO
Animal* a=new Dog; a->sound(); //parent obj calls child class
Animal* b=new Cat; b->sound(); //runtime polymorphism
}