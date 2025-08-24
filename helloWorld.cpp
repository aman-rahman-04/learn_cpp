#include<iostream>

using namespace std;

class HelloWorld {
private:
    string name;

public:
    // Default constructor
    HelloWorld() {
        this->name = "world";  // Default name
    }

    // Parameterized constructor
    HelloWorld(string name) {
        if (name != "") {
            this->name = name;
        } else {
            this->name = "world";
        }
    }

    void say_hello(void);
};

int main() {
    HelloWorld obj;  // Now uses the default constructor
    string name;
    cout << "\n Please enter your first name...\n";
    cin >> name;
    obj = HelloWorld(name);  // This uses the parameterized constructor
    obj.say_hello();
    return 0;
}

void HelloWorld::say_hello(void) {
    cout << "Hello, " << this->name << ".\n";
}
