/*class template*/
#include <iostream>
using namespace std;
template <typename T>
class Stack { T arr[100]; int top;
public: Stack() { top = -1;}
    void push(T value) {
        if (top == 99) {
            cout << "Stack Overflow" << endl;
            return; }
        arr[++top] = value;}
    void pop() {
        if (top == -1) {
            cout << "Stack Underflow" << endl;
            return;}
        top--;}
    void display() {
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";}
        cout << endl;}};
int main() {
    Stack<int> s1;
    s1.push(10); s1.push(20); s1.push(30);
    cout << "Integer Stack: ";s1.display();
    s1.pop();
    cout << "After pop: ";s1.display();
    Stack<char> s2;
    s2.push('A');s2.push('B');
    cout << "Character Stack: "; s2.display();}