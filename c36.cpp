/* using inheritance
Design a system using composition and compare it with inheritance-based design for the same problem. */
#include <iostream>
using namespace std;
class Vehicle {
public: void start() {
        cout << "Vehicle started" << endl;}};
class Car : public Vehicle {
public:void drive() {  start();
        cout << "Car is running" << endl;}};
int main() {
    Car c;c.drive();
}