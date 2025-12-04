#include <stdio.h>

int main() {
    int n, arr[100], sum = 0;
    
    printf("Enter number of integers (max 100): ");
    scanf("%d", &n);
    
    if (n <= 0 || n > 100) {
        printf("Invalid input. Use 1-100.\n");
        return 1;
    }
    
    printf("Enter %d integers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    
    float avg = (float)sum / n;
    
    printf("sum: %d\n", sum);
    printf("average: %.2f\n", avg);
    
    return 0;
}

