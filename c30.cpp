/* program 14 in lab oops
2=>a vehicle rental company rents acrs to customers . create a base class vehicle w veh no , brand 
and rental price per day. create a derived class car add seating capacity and no of rental days .
 calculate total rnetal amt and display complete veh deatils
*/
#include <bits/stdc++.h>
using namespace std;
class Vehicle{
public: int n,p;string b;
void getinfo(){
    cout<<"enter car brand";getline(cin,b);
    cout<<"enter car number & rental price per day";cin>>n>>p;
}};
class Car: public Vehicle{
public: int d,c; 
void info(){cout<<"enter seating capacity";cin>>c;
    cout<<"enter no of days rented"; cin>>d;
}void display(){
    cout<<"Car: "<<b<<"\nNo.: "<<n<<"\nCapacity: "<<c<<"\nno of days rented: "<<d<<"\ntotal rental amt: "<<p*d<<endl;
}};
int main(){
    Car c;
    c.getinfo();c.info();c.display();
}