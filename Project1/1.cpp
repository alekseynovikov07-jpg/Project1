#include <iostream>
#include <cmath>
using namespace std;
void funk1()
{
    float c = 15;
    float f;
    for (c; c <= 30; c += 1.5)
    {
        f = 1.8 * c + 32;
        cout << f << endl;
    }
}
void funk2()
{
    float g = 9.81;
    float a = 0;
    float l = 10;
    float PI = 3.14159265359;
    for (a; a <= 60; a += 5)
    {
        float rad = a * PI / 180.0;
        float v = sqrt((4.0 / 3.0) * g * l * sin(rad));
        cout << v << endl;
    }
}
void funk3()
{
    int n;
    cout << " Enter a positive integer: ";
    cin >> n;
    int k = 0;
    if (n > 0)
    {
        while (k * k < n)
        {
            k += 1;
        }
        cout << k;
    }
    else
    {
        cout << "Error";
    }
}
int main()
{
    funk1();
    cout << " " << endl;
    funk2();
    cout << " " << endl;
    funk3();
}