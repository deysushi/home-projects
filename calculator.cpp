
// deysushi 2026

#include <iostream>
using namespace std;

int main()
{
    int menu;
    float num1, num2, total;

    cout << "WELCOME TO MY CALCULATOR!\n"
    "(1) addition\n"
    "(2) subtraction\n"
    "(3) multiplication\n"
    "(4) division\n"
    "(5) exit\n";

    cout << "choose from 1-5: ";
    cin >> menu;

do
{

    switch(menu)
    {
    case 1:
        cout << "enter the first number: ";
        cin >> num1;

        cout << "enter the second number: ";
        cin >> num2;

        total = num1 + num2;

        cout << "result: " << total << endl;
        break;
    case 2:
        cout << "enter the first number: ";
        cin >> num1;

        cout << "enter the second number: ";
        cin >> num2;

        total = num1 - num2;

        cout << "result: " << total << endl;
        break;
    case 3:
        cout << "enter the first number: ";
        cin >> num1;

        cout << "enter the second number: ";
        cin >> num2;

        total = num1 * num2;

        cout << "result: " << total << endl;
        break;
    case 4:
        cout << "enter the first number: ";
        cin >> num1;

        cout << "enter the second number: ";
        cin >> num2;

        total = num1 / num2;

        cout << "result: " << total << endl;
        break;
     case 5:
        cout << "r u sure? " << endl;
        break;
    default:
        cout << "no functions found." << endl;
        break;

    }

    cout << "\nchoose from 1-5: ";
    cin >> menu;

}
while(menu != 5);
    cout << "bye" << endl;

    return 0;
}
