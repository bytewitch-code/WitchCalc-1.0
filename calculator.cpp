#include <iostream>
#include <string>
#include <cmath>
using namespace std;
int main() {
 double num1 , num2;
 char op;
 string again = "yes";
 
 while( again == "yes" || again == "Yes") {
    cout << " Enter the first number :";
    cin >> num1;

    cout << " Enter operator (+,-,*,/,^,%) :";
    cin >> op;

    cout << " Enter second number :";
    cin >> num2;

    if( op == '+') {
        cout << " Result : "<< num1 + num2 << endl;
    } else if ( op == '-') {
        cout << " Result : "<< num1 - num2 << endl;
    } else if ( op == '*') {
        cout << " Result : "<< num1 * num2 << endl;
    } else if ( op == '/') {
        if (num2 != 0) {
            cout << " Result : " << num1 / num2 << endl;
        } else {
            cout << " Syntax Error" << endl;
        } 
    } else if ( op == '^') {
        cout << " Result : " << pow(num1, num2) << endl;
    } else if ( op == '%') {
        if ( num2 != 0) {
            cout << " Result : " << fmod(num1, num2) << endl;
        } else {
            cout << " Syntax Error " << endl;
        }
    } else {
        cout << " INVALID OPERATOR !" << endl;
    }

    cout << " Do you want to calculate again? yes/no. : ";
    cin >> again;

 }
    cout << " GOOD BYE !" << endl;
    return 0;
}