#include <cstdio>
#include <new>
#include <iostream>

#include "alloc.h"

Alloc CreateAlloc(size_t blocks) {
    Alloc result_alloc;
    if (blocks < 0) return result_alloc;
    
    Node* allocated_node = new Node;
    result_alloc.top = allocated_node;

    Node* prev_node;
    for (size_t i = 0; i < blocks-1; i++) {
        prev_node = allocated_node;
        allocated_node = new Node;
        prev_node->next = allocated_node;
    }

    return result_alloc;
}

void DestroyAlloc(Alloc& al) {
    while(true) {
        if (al.top == nullptr) break;

        Node* next_node = al.top->next;
        delete al.top;
        al.top = next_node;
    }
}

void* Allocate(Alloc& al, size_t bytes) {
    if (bytes > BLOCK_SIZE - sizeof(Node*) || al.top == nullptr) {
        return nullptr;
    }

    Node* nextup = al.top->next;
    std::cout << "NEXTUP: " << nextup << std::endl;
    void* to_return = (void*)al.top->data;
    al.top = nextup;

    std::cout << al.top << std::endl;
    return to_return;
}

void Deallocate(Alloc& al, void* p) {
    Node* top_node = al.top;

    while (top_node->next != 0) {
        top_node = top_node->next;
    }
    Node* allocated_node = new Node;
    top_node->next = allocated_node;
}

Student* ConstructStudent(Alloc& al, int age, char* name) {
    Student* new_student = new (Allocate(al, sizeof(Student))) Student;
    new_student->age = age;
    new_student->name = name;

    return new_student;
}