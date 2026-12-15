//heirarichal inheritance
#include <bits/stdc++.h>
using namespace std;
class Shape{
public: 
void carea(int r){
   cout<< 3.14*r*r;
}
double rarea(int l, int b){
    return l*b ;
}
double tarea(int b , int h){
   return 0.5*b*h;
}
};
class Circle:public Shape{int r;public:
void getter(){cout<<"enter radius";
    cin>>r;
}
void display(){carea(r);}
};
class Rectangle : public Shape{int l,b;public:
void getter(){cout<<"enter length and breadth";
    cin>>l>>b;
}
void display(){cout<<rarea(l,b)<<endl;}
};
class Triangle : public Shape{int h,b;public:
void getter(){cout<<"base and height";
    cin>>h>>b;
}
void display(){cout<<tarea(b,h)<<endl;}
};
int main(){
    Circle c;
    c.getter();c.display();
    Rectangle r;
    r.getter();r.display();
    Triangle t;
    t.getter();t.display();

}
