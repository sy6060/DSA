#include <iostream>
using namespace std;

class Number {
    int value;

public:
    // Basic to Class conversion
    Number(int n) {
        value = n;
    }

    // Class to Basic conversion
    operator int() {
        return value;
    }

    void display() {
        cout << "Value: " << value << endl;
    }
};

int main() {
    int a = 10;

    // Basic to Class
    Number n1 = a;
    cout << "Basic to Class Conversion:" << endl;
    n1.display();

    // Class to Basic
    int b = n1;
    cout << "Class to Basic Conversion:" << endl;
    cout << "Value: " << b << endl;

    return 0;
}