#include<iostream>
using namespace std;

int main (){

    int engineers = 22;
    engineers++;
    int workers = 19;
    workers--;
    int remainder = engineers % 3;

    double c = remainder*workers;
    double a = engineers/4;


    cout << engineers << endl;
    cout << workers << endl;
    cout << "Deploy the remaining " << " " << remainder << " engineers" << endl;
    cout << " Find " << " " << c << endl;
    cout << "This " << a << " is not acceptable " << endl;


    return 0;
}