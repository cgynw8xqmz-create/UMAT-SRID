#include<iostream>
#include<cmath>
using namespace std;


int main ()
{
double a;
double o;
double h;


cout << "Enter the adjacent side: ";
cin >> a;

cout << "Enter the opposite side: ";
cin >> o;

a = pow (a, 2);
o = pow (o, 2);
h = sqrt (a + o);

cout << "The hypotenuse side becomes: " << h;
    return 0;
}