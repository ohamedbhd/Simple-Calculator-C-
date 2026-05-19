#include<iostream>
#include <cmath>
using namespace std;
void  Process()
{
    double num1, num2;
    char op;
    
    cout <<"\n ■■■■■■■■■■■■ slot calculator ■■■■■■■■■■■■\n\n";
    
    cout << "enter Number ( 1 ): ";
    cin >> num1;
    
    cout << "enter your [ + , - , * , / , % , ^ ]: ";
    cin >> op;

    cout << "enter Number ( 2 ): ";
    cin >> num2;

    switch (op)
    {
    case '+' :
        cout << num1 << " + " << num2<<" = "<< num1 + num2 << endl << endl;
        break;
    case '-' :
        cout << num1 << " - " << num2 << " = " << num1 - num2 << endl << endl;
        break;
    case '*' :
        cout << num1 << " * " << num2 << " = " << num1 * num2 << endl << endl;
        break;
    case '/' :
        if (num2 ==0 )
        {
            cout << "The number you entered is not divisible by zero  \n";
        }
        else
        {
            cout << num1 << " / " << num2 << " = " << num1 / num2 << endl << endl;
        }
        break;
    case '%' :
        cout << num1 << " % " << num2 << " = " << int(num1) % int(num2) << endl << endl;
        break;
    case '^' :
        cout << num1 << " ^ " << num2 << " = " << pow(num1, num2) << endl << endl;
        break;
        default:
        cout <<"There is an error in the calculation check the operation";
    }
}
void corners()
{
    double num;
    char op;

    cout <<"\n■■■■■■■■■■ Calculation of angles ■■■■■■■■■■\n\n";

    cout << "enter Number : ";
    cin >> num;

    cout << "enter your [ sin => s , cos => c , tan => t, sqrt => q ]: ";
    cin >> op;

    switch (op)
    {
    case 's' :
        cout << "sin" << "(" << num << ")" << " = " << sin(num) << endl << endl;
        break;
    case 'c' :
        cout << "cos" << "(" << num << ")" << " = " << cos(num) << endl << endl;
        break;
    case 't' :
        cout << "tan" << "(" << num << ")" << " = " << tan(num) << endl << endl;
        break;
    case 'q':
    if (num >= 0)
    {
        cout << "√" << num << " = " << sqrt(num) << endl << endl;
        break;
    }
    else
    {
        cout <<"\nThe number cannot be negative\n";
        break;
    }
    default:
        cout <<"There is an error in the calculation check the operation";
    }
}
int main()
{
    int choice;
    do
    {
        cout << "\n      ■■■■■■■■■■■ welcome ■■■■■■■■■■■\n\n";
        cout <<"1- Account to set up \n";
        cout <<"2- Zoya account \n";
        cout <<"3- Exit \n";

        cout << "enter your number: ";
        cin >> choice;

        switch (choice)
        {
          case 1:
            Process();
            break;
          case 2:
            corners();
            break;
          case 3 :
            return false;
          default:
            cout << "\n==========================\n";
            cout << "Enter the correct number\n";
            cout << "==========================\n";
        }
    } while(choice!=3);
    return 0;
}