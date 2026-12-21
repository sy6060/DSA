//Design a program using STL map or set to manage key-value data efficiently. 
#include <iostream>
#include <map>
using namespace std;
int main() {
    map<int, string> students;
    students[101] = "Nicholas";
    students[102] = "Nichol";
    students[103] = "Nico";
    cout << "Student Records:" << endl;
    for (auto it = students.begin(); it != students.end(); it++) {
        cout << it->first << " : " << it->second << endl;
    }int key = 102;
    if (students.find(key) != students.end()) {
        cout << "Student found: " << students[key] << endl;
    } else {
        cout << "Student not found" << endl;
    }
    students.erase(103);
    cout << "After deletion:" << endl;
    for (auto it = students.begin(); it != students.end(); it++) {
        cout << it->first << " : " << it->second << endl;
    }
}