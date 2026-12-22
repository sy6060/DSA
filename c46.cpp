#include <iostream>
using namespace std;
class Complex {
    int real, imag;
public:Complex(int r = 0, int i = 0) {
        real = r;
        imag = i;}
    Complex operator-() { // Unary operator overloading
        return Complex(-real, -imag);}
    Complex operator+(Complex c) {// Binary operator overloading
        return Complex(real + c.real, imag + c.imag);}
    void display() {
        cout << real;
        if (imag >= 0)   cout << " + " << imag << "i" << endl;
        else cout << " - " << -imag << "i" << endl;}};

int main() {
    Complex c1(3, 4);
    Complex c2(2, 5);
    cout << "First Complex Number: "; c1.display();
    cout << "Second Complex Number: "; c2.display();
    Complex c3 = -c1;
    cout << "After Unary Minus: "; c3.display();
    Complex c4 = c1 + c2;
     cout << "After Addition: ";c4.display();}