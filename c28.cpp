/* 

3=>create 3 classes person which woll store name age and address, student which inherits person,
 store rollno and course, result class which inherits studnet, stores marks in 5 subjects and 
 calculte % and grade

4=>create 3 classes -person- store name,age,contact details; employee-inherit perosn,store employeeid
 and department; manager-inherits employee-stores designation,bonus and calculate total salary
 */

 /*
 program 14 in lab oops

 a college wants to generate stuedt academic result .create a base class student w rollno ,
 name, and course .create a derived class result that inherits students. store marks in 3 subjects,
  calculates the total marks and % and grade, display the complete sudent result
 */
#include <bits/stdc++.h>
using namespace std;
class Student{
    public:     int r; string n,co;
 void getdetails(){
    cout<<"enter roll-no and course\n";
    cin>>r>>co; cin.ignore();
    cout<<"enter name\n"; getline(cin,n);
}};
class Result: public Student{
public:     int a,b,c;
void getmarks(){
    cout<<"enter marks of 3 subjects\n";
    cin>>a>>b>>c;
}
void display(){double p=(a+b+c)/3;
     cout<<"Name: "<<n<<"\nRoll-no: "<<r<<"\nCourse: "<<co<<endl;
    cout<<"Total marks: "<<a+b+c<<"/300"<<endl;
    cout<<"Percentage: "<<p<<"%"<<endl;
    if(p>=80)cout<<"Grade: A";
    else if(p>=60)cout<<"Grade: B";
    else if(p>=40)cout<<"Grade: C";
    else cout<<"Grade: F"; cout<<endl;   
}};
int main(){
Result ob;
ob.getdetails();
ob.getmarks();
ob.display();
}