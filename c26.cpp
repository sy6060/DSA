#include <iostream>
#include <string>
using namespace std;
int add(int a, int b)
{
    return a + b;
}
float add(float a, float b)
{
    return a + b;
}
string add(string a, string b)
{
    return a + b;
}
int main()
{
    cout << "Sum of integers: " << add(10, 20) << endl;
    cout << "Sum of floats: " << add(5.5f, 4.5f) << endl;
    cout << "Concatenated string: " << add("Hello ", "World") << endl;

    return 0;
}
