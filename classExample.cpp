#include <iostream>

class Adder {
private:
    int num1, num2;

public:
    // Constructor to initialize the numbers
    Adder(int n1, int n2) {
        num1 = n1;
        num2 = n2;
        std::cout << "Constructor called. Numbers initialized: " << num1 << " and " << num2 << std::endl;
    }

    // Member function to add the numbers
    int add() {
        return num1 + num2;
    }

    // Destructor
    ~Adder() {
        std::cout << "Destructor called." << std::endl;
    }
};

int main() {
    int num1, num2;
    std::cout << "Enter first number: ";
    std::cin >> num1;
    std::cout << "Enter second number: ";
    std::cin >> num2;

    // Creating an object of Adder class
    Adder adder(num1, num2);

    // Adding the numbers
    int sum = adder.add();
    std::cout << "Sum: " << sum << std::endl;

    return 0;
}