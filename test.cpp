union Test {
    char data[64];
    int age;
};

#include <iostream>

int main() {
    Test* testunionptr = new Test;
    std::cout << sizeof(testunionptr) << std::endl;
    testunionptr->age = 6;
    std::cout << testunionptr->age << std::endl;

    return 0;
}