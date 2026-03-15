#include<iostream>
#include<string>
using namespace std;

int main(){

string name;
string racename;
cout << "Enter your name: ";
getline(cin,name);

if(name.length() > 12){
    cout << "Your name shouldn't be more than 12";
}
if(name.empty()){
    cout << "You didn't enter your name";
} 
else {
    cout << "Welcome " << name << endl;
}

name.append("@gmail.com");
cout << "Username is now " << name << endl;

cout << "Enter racename: ";
getline (cin, racename);

racename.insert(0, "@");
cout << "Your short name is now: " << racename;
    return 0;
}
