#include <stdio.h>

int main() {
    int num = 10;
    int *ptr = &num; // ptr stores the address of num

    printf("Value of num: %d\n", num);
    printf("Address of num: %p\n", (void*)&num);
    printf("Value stored in ptr: %p\n", (void*)ptr);
    printf("Value pointed to by ptr: %d\n", *ptr);

    // Modifying value using pointer
    *ptr = 25;
    printf("New value of num: %d\n", num);

    return 0;
}
