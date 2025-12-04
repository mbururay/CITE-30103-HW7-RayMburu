#include <stdio.h>

int main() {
    char text[101];
    int words = 0, inWord = 0;
    
    printf("Enter text: ");
    scanf("%100[^\n]", text);
    
    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] != ' ') {
            if (!inWord) {
                words++;
                inWord = 1;
            }
        } else {
            inWord = 0;
        }
    }
    
    printf("Words: %d\n", words);
    return 0;
}
