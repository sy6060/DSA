/*       exp - 18
Design a system using composition and compare it with inheritance-based design for the same
 problem. */
 #include <iostream>
using namespace std;
class Engine {
public:void start() {
        cout << "Engine started" << endl;}};
class Car {
    Engine e;  // Composition
public:void drive() {
        e.start();
        cout << "Car is running" << endl;}};
int main() {
    Car c;
    c.drive();
}