#include <stdio.h>

int square(int x) {
    return x * x;
}

int main() {
    int (*func_ptr)(int) = &square;
    
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    
    int result = func_ptr(num);
    printf("Square of %d: %d\n", num, result);
    
    return 0;
}
