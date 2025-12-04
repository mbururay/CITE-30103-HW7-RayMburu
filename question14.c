#include <stdio.h>


int main() {
    char first[200], second[100];
    
    printf("Enter first string: ");
    scanf("%s", first);
    
    printf("Enter second string: ");
    scanf("%s", second);
    
    int i = 0;
    while (first[i] != '\0') {
        i++;
    }
    
    int j = 0;
    while (second[j] != '\0') {
        first[i] = second[j];
        i++;
        j++;
    }
    first[i] = '\0';
    
    printf("Concatenated: %s\n", first);
    
    return 0;
}
