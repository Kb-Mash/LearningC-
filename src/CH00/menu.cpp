// Simple Calculator

#include <iostream>


int main() {
    int num1, num2;
    char op;

    std::cout << "Enter first number: ";
    std::cin >> num1;
    std::cout << "Enter operator [+, /, *, -]: ";
    std::cin >> op;
    std::cout << "Enter second number: ";
    std::cin >> num2;

    /*
    // if statement
    if (op == '+')
        std::cout << num1 << " " << op << " " << num2 << " = " << num1 + num2 << '\n';
    else if (op == '/') {
        if (num2 == 0)
            std::cout << "Cannot divide by zero \n";
        else
            std::cout << num1 << " " << op << " " << num2 << " = " << num1 / num2 << '\n';
    }
    else if (op == '*')
        std::cout << num1 << " " << op << " " << num2 << " = " << num1 * num2 << '\n';
    else
        std::cout << num1 << " " << op << " " << num2 << " = " << num1 - num2 << '\n';
    */

    // switch statement
    switch (op) {
        case '+':
            std::cout << num1 << " " << op << " " << num2 << " = " << num1 + num2 << '\n';
            break;
        case '/':
            if (num2 == 0)
                std::cout << "Cannot divide by zero \n";
            else
                std::cout << num1 << " " << op << " " << num2 << " = " << num1 / num2 << '\n';
            break;
        case '*':
            std::cout << num1 << " " << op << " " << num2 << " = " << num1 * num2 << '\n';
            break;
        case '-':
            std::cout << num1 << " " << op << " " << num2 << " = " << num1 - num2 << '\n';
        default:
            std::cout << "Invalid operation";
    }
    
    return 0;
}