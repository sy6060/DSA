#include <iostream>
using namespace std;
class Employee
{private:
    int empID;
    static int totalEmployees;   // Static member
public:
    Employee(int id)
    {
        empID = id;
        totalEmployees++;}
    friend void display(Employee e);
    static void showTotal()
    { cout << "Total Employees: " << totalEmployees << endl;}};
int Employee::totalEmployees = 0;
void display(Employee e)
{cout << "Employee ID: " << e.empID << endl;}
int main()
{
    Employee e1(101);
    Employee e2(102);
    Employee e3(103);
    display(e1);
    display(e2);
    display(e3);
    Employee::showTotal();
    return 0;
}