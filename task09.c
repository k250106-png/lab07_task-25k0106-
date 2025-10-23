#include <stdio.h>

int main() {
    char str[200];
    char longest[50];
    int i = 0, j = 0, maxLen = 0, currentLen = 0;
    char currentWord[50];

    printf("Enter a sentence: ");
    fgets(str, 200, stdin);

    while (str[i] != '\0') {
        if (str[i] != ' ' && str[i] != '\n') {
            currentWord[j++] = str[i];
            currentLen++;
        } else {
            currentWord[j] = '\0'; 
            if (currentLen > maxLen) {
                maxLen = currentLen;
                int k;
                for (k = 0; k <= currentLen; k++) {
                    longest[k] = currentWord[k];
                }
            }
            j = 0;
            currentLen = 0;
        }
        i++;
    }

    printf("Longest word: %s\n", longest);
    printf("Length: %d\n", maxLen);

    return 0;
}
