#define BLOCK_SIZE 64

union Node {
    char data[BLOCK_SIZE];
    Node* next;
};

struct Alloc {
    Node* top;
};

struct Student {
    char* name;
    int age;
};

void* Allocate(Alloc& al, size_t bytes);
void Deallocate(Alloc& al, void* p);
void DestroyAlloc(Alloc& al);
Alloc CreateAlloc(size_t blocks);
Student* ConstructStudent(Alloc& al, int age, char* name);
