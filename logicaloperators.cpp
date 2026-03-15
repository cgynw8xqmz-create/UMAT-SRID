#include <iostream>
using namespace std;

int main() 
{
double algebra;
double programming;

cout << "Enter your scores for algebra : " << endl;
cin >> algebra;
cout << "Enter your scores for programming: " << endl;
cin >> programming;

if (algebra >= 70 && programming >= 65){ 
    cout << "You have qualified to the next stage";
}

    return 0;
}
