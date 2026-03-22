#include <stdio.h>
#include <string.h>
#define MAX 50

int countVowel(char t[]);

int main() {
    char text[MAX];
    int cVowel;

    printf("Enter text : ");
    scanf(" %[^\n]", text);
    cVowel = countVowel(text);
    printf("Text : [%s] has %d vowels\n", text, cVowel);
    return 0;
}

int countVowel(char t[]) {
    int i = 0, count = 0;

    while (t[i] != '\0') {
        char c = t[i];
        if (c == 'A' || c == 'a' || c == 'E' || c == 'e' ||
            c == 'I' || c == 'i' || c == 'O' || c == 'o' ||
            c == 'U' || c == 'u') {
            count++;
        }
        i++;
    }
    return count;
}
