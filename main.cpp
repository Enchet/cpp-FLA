#include <iostream>
#include "alloc.h"

int main() {
    std::cout << "SIZE " << sizeof(Node) << std::endl;

    Alloc allocator = CreateAlloc(30);
    std::cout << allocator.top << std::endl;

    std::cout << "Alloc created" << std::endl;

    Student* new_student = ConstructStudent(allocator, 12, "John");
    std::cout << "Student created" << std::endl;

    std::cout << new_student->age << ' ' << new_student->name << std::endl;

    Student* new_student_2 = ConstructStudent(allocator, 14, "Jane");
    std::cout << new_student_2->age << ' ' << new_student_2->name << std::endl;

    Deallocate(allocator, (void*)new_student);
    
    DestroyAlloc(allocator);

    return 0;
}