#include <iostream>
#include <memory>
using namespace std;
class Student {int roll;string name;
public:Student(int r, string n) {
        roll = r;
        name = n;
        cout << "Constructor called" << endl;}
    void display() {
        cout << "Roll Number: " << roll << endl;
        cout << "Name: " << name << endl;}
    ~Student() {
        cout << "Destructor called" << endl;}};
int main() {
    cout << "Using unique_ptr:" << endl; // Unique Pointer
    unique_ptr<Student> p1 = make_unique<Student>(1, "Sanvi");
    p1->display();
    cout << "\nUsing shared_ptr:" << endl;// Shared Pointer
    shared_ptr<Student> p2 = make_shared<Student>(2, "Rahul");
    p2->display();
    shared_ptr<Student> p3 = p2;
    cout << "Reference Count: " << p2.use_count() << endl;
    p3->display();}