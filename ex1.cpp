#include <iostream>
using namespace std;

    int main(){

string firstname;
string lastname;
cout << "Enter your first name:";
cin >> firstname;
cout << "Enter your last name:";
cin >> lastname;


string Fullname=firstname +" " +lastname;

cout << "Full name:" + Fullname << endl;
cout << "Name length:" << Fullname.length() << endl;


return 0;
}