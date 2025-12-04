#include <stdio.h>

int main() {
    int n, arr[100], even = 0, odd = 0;
    
    printf("Enter number of integers: ");
    scanf("%d", &n);
    
    printf("Enter %d integers:\n", n);
    
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        if (arr[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }
    
    printf("Even numbers: %d\n", even);

    printf("Odd numbers: %d\n", odd);
    
    return 0;
}
