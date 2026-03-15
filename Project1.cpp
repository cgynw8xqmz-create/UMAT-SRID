#include <iostream>
using namespace std;
#include <string>

typedef int N;

int main(){

double a = 12;
double b = 10.2;
double sum = a+b;

const N FOOD = 30;  // The price in cedis
char grade = 'C';
string q = "The price of the bread is";


cout << q  << " " << FOOD << " " << "Ghana cedis " << endl;
cout << sum << " is just the total " << endl;
cout << "He did well to get " << grade << " " << "in biology " << endl;
cout << "The engineers are " << a << endl; 

    return 0;
}