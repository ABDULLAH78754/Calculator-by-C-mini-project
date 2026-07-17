#include <iostream>
using namespace std;

int main()
{
    double num1, num2, result;
    char op;
    cout << "*********** Welcome to the Calculator ***********" << endl;
    cout << "Enter Number: ";
    cin >> num1;
    result = num1;
    while (true)
    {
        cout << "Enter Operator (+, -, *, / ,r to get result, q to quit): ";
        cin >> op;
        if (op == 'r' || op == 'R')
        {
            cout << "Result: " << result << endl;
            break;
        }
        else if (op == 'q' || op == 'Q')
        {
            cout << "Quitting..." << endl;
            break;
        }
        else if (op == '+' || op == '-' || op == '*' || op == '/')
        {
            cout << "Enter Number:";
            cin >> num2;
            switch (op)
            {
            case '+':
                result += num2;
                break;
            case '-':
                result -= num2;
                break;
            case '*':
                result *= num2;
                break;
            case '/':
                if (num2 == 0){
                    cout<<"Division by zero is mathmatically undefined"<<endl;
                    break;
                }
                else{
                    result /= num2;
                    break;
                }
                
            }

        }
        else
        {
            cout << "Invalid operator. Please enter a valid operator." << endl;
        } 
    }
    return 0;
}