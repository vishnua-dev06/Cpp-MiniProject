
#include <iostream>
using namespace std;

void miniCalculator() {

    cout << "Welcome to my calculator!" << endl;

    int num1, num2;
    char choice;

    while (true) {

        cout << "\nEnter two numbers: ";
        cin >> num1 >> num2;

        cout << "\nEnter <+> for Addition" << endl;
        cout << "Enter <-> for Subtraction" << endl;
        cout << "Enter <*> for Multiplication" << endl;
        cout << "Enter </> for Division" << endl;
        cout << "Enter <%> for Remainder" << endl;
        cout << "Enter <e> for Exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {

            case '+':
                cout << "Result = " << num1 + num2 << endl;
                break;

            case '-':
                cout << "Result = " << num1 - num2 << endl;
                break;

            case '*':
                cout << "Result = " << num1 * num2 << endl;
                break;

            case '/':
                if (num2 == 0) {
                    cout << "Cannot divide by zero!" << endl;
                } else {
                    cout << "Result = " << (double)num1 / num2 << endl;
                }
                break;

            case '%':
                if (num2 == 0) {
                    cout << "Cannot calculate remainder with zero!" << endl;
                } else {
                    cout << "Result = " << num1 % num2 << endl;
                }
                break;

            case 'e':
            case 'E':
                cout << "Calculator closed!" << endl;
                return;

            default:
                cout << "Invalid choice!" << endl;
        }
    }
}

int main() {
    miniCalculator();
    return 0;
}
