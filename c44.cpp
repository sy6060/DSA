#include <iostream>
using namespace std;
class Student { int roll; string name;
public:void input() {
        cout << "Enter roll number: ";
        cin >> roll;
        cout << "Enter name: ";
        cin >> name;
    }void display() {
        cout << "Roll Number: " << roll << endl;
        cout << "Name: " << name << endl;}};
int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    if (n <= 0) {
        cout << "Invalid number of students";
        return 0;
    }Student *ptr = new Student[n];
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details of student " << i + 1 << endl;
        (ptr + i)->input();
    }cout << "\nStudent Details:\n";
    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << endl;
        (ptr + i)->display();
    }delete[] ptr;}