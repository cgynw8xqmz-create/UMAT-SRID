#include <iostream>
using namespace std;
#include <string>

int main(){
    const int VOLTAGE = 240;
    int resistance = 20;
    float time = 12.25;

    double current = VOLTAGE/resistance;
    double power = VOLTAGE*current;
    double energy = power*time;

    string S = "A socket with ";  
    string  f = " resistance in consumer's house,produces a current of ";

    cout << S  <<  resistance << " ohms " << f  << current  << " A " << endl;
    cout << "P = " << power << "W"  << endl;
    cout << "E = "  << energy << "KJ"  << endl; 


    return 0;
}