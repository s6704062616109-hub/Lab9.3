#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], temp[100];
    int i, j, k, count;

    printf("Enter the characters to remove (First string):\n");
    gets(str1);
    printf("Enter the target string (Second string):\n");
    gets(str2);
    printf("\n--- Summary ---\n");
    for (i = 0; str1[i] != '\0'; i++) {
        char target = str1[i];
        count = 0;
        k = 0;
        for (j = 0; str2[j] != '\0'; j++) {
            if (str2[j] == target) {
                count++;
            } else {
                temp[k++] = str2[j];
            }
        }
        temp[k] = '\0';
        if (count > 0) {
            printf("Char '%c': removed %d time(s)\n", target, count);
        } else {
            printf("Char '%c': not found\n", target);
        }
        strcpy(str2, temp);
    }
    printf("\nFinal Result: %s\n", str2);

    return 0;
}
