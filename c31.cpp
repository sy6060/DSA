#include <bits/stdc++.h>
using namespace std;
class Person {
    string name;
    int age;
    string address;
public:
    void getPersonDetails() {
        cout << "Enter Name: ";
        getline(cin >> ws, name);
        cout << "Enter Age: ";
        cin >> age;
        cout << "Enter Address: ";
        getline(cin >> ws, address);
    }
    void displayPersonDetails() const {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Address: " << address << endl;
    }
};
class Student : public Person {
    int rollNo;
    string course;
public:
    void getStudentDetails() {
        getPersonDetails();
        cout << "Enter Roll No: ";
        cin >> rollNo;
        cout << "Enter Course: ";
        getline(cin >> ws, course);
    }
    void displayStudentDetails() const {
        displayPersonDetails();
        cout << "Roll No    : " << rollNo << endl;
        cout << "Course     : " << course << endl;
    }};
class Result : public Student {
    float marks[5];
    float percentage;
    char grade;
public:
    void getResultDetails() {
        getStudentDetails();
        cout << "Enter marks for 5 subjects (out of 100):" << endl;
        for (int i = 0; i < 5; i++) {
            cin >> marks[i];
        }
        calculateResult();
    }
    void calculateResult() {
        float total = 0;
        for (int i = 0; i < 5; i++) {
            total += marks[i];
        }
        percentage = (total / 500.0f) * 100.0f;
        if (percentage >= 90) grade = 'A';
        else if (percentage >= 80)grade = 'B';
        else if (percentage >= 70) grade = 'C';
        else if (percentage >= 60)grade = 'D';
        else if (percentage >= 40) grade = 'E';
        else grade = 'F';
    }
    void displayResult() const {
        displayStudentDetails();
        cout << "Marks: ";
        for (int i = 0; i < 5; i++) {
            cout << marks[i] << " ";
        }
        cout << fixed << setprecision(2);
        cout << "\nPercentage: " << percentage << "%" << endl;
        cout << "Grade: " << grade << endl;
    }
};

int main() {
    Result studentResult;
    studentResult.getResultDetails();
    studentResult.displayResult();
    return 0;
}
