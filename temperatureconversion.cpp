#include<iostream>
using namespace std;

int main() {

double temp;
char unit;

cout << "F = Fahrenheit" << endl;
cout << "C = Celsius" << endl;
cout << "What unit will you like to convert to: ";
cin >> unit;

if (unit == 'F' || unit == 'f'){
cout << "Enter the temperature in celcius: ";
cin >> temp;

temp = (1.8 *temp)+32.0;
cout << "Tempareture = " << temp << "F" << endl; 
}

else if(unit == 'C' || unit == 'c'){
cout << "Enter the temperature in Fahrenheit: ";
cin >> temp;

temp = (temp -32.0) /1.8;
cout << "Tempareture = " << temp << "C" << endl; 
} 
else {
    cout << "please enter only C or F";
}
    return 0;
}