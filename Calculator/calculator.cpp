#include <iostream>
using namespace std;

class Calculator {
public:
    
    int add(int a, int b) { return a + b; }
    int subtract(int a, int b) { return a - b; }
    int multiply(int a, int b) { return a * b; }
    
    void divide(int a, int b) {
        if (b != 0)
            cout << (double)a / b;
        else
            cout << "Error (Division by zero)";
    }

    void modulo(int a, int b) {
        if (b != 0)
            cout << a % b;
        else
            cout << "Error (Division by zero)";
    }
};

int main() {
    Calculator calc; 
    int num1, num2;
    char operation;

    cout << "******************* Calculator *******************\n";
    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;
    cout << "Enter the operation (+, -, *, /, %): ";
    cin >> operation;

    cout << num1 << " " << operation << " " << num2 << " = ";

    switch (operation) {
        case '+': cout << calc.add(num1, num2); break;
        case '-': cout << calc.subtract(num1, num2); break;
        case '*': cout << calc.multiply(num1, num2); break;
        case '/': calc.divide(num1, num2); break;
        case '%': calc.modulo(num1, num2); break;
        default: cout << "Invalid Operation!";
    }

    cout << "\n**************************************************\n";
    cout << "Press Enter to exit.";
    cin.ignore();
    cin.get();

    return 0;
}