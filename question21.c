#include <stdio.h>

int main() {
    int x = 42;
    int *ptr = &x;
    
    printf("Variable value: %d\n", x);
    printf("Variable address: %p\n", (void*)&x);
    printf("Dereferenced pointer value: %d\n", *ptr);
    
    return 0;
}
