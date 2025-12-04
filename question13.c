#include <stdio.h>

int main() {
    char text[101];
    
    printf("Enter a line of text: ");
    fgets(text, 101, stdin);
    
    int vowels = 0, consonants = 0, digits = 0;
    
    for (int i = 0; text[i] != '\0'; i++) {
        char c = text[i];
        
        if (c >= '0' && c <= '9') {
            digits++;
        } else if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')) {
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
                c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }
    
    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Digits: %d\n", digits);
    
    return 0;
}
