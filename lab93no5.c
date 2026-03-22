#include <stdio.h>
#include <ctype.h>

#define MAX 100

int sumDigits(char t[]);

int main() {
    char text[MAX];
    int totalSum;

    printf("Enter input: ");
    if (scanf(" %[^\n]", text) == 1) {
        totalSum = sumDigits(text);
        printf("Sum of digit char: %d\n", totalSum);
    } else {
        printf("Sum of digit char: 0\n");
    }

    return 0;
}

int sumDigits(char t[]) {
    int i = 0, sum = 0;

    while (t[i] != '\0') {
        if (isdigit(t[i])) {
            sum += (t[i] - '0');
        }
        i++;
    }
    return sum;
}
