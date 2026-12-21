/*Develop a function template to perform generic operations such as swapping or sorting of elements.*/
#include <iostream>
using namespace std;
template <typename T>
void swapElements(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}
int main() {
    int a = 10, b = 20;
    float x = 1.5, y = 2.5;
    char p = 'A', q = 'B';
    swapElements(a, b);
    swapElements(x, y);
    swapElements(p, q);
    cout << "Integers: " << a << " " << b << endl;
    cout << "Floats: " << x << " " << y << endl;
    cout << "Characters: " << p << " " << q << endl;
}