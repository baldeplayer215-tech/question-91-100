/*Q91: Remove all vowels from a string.
*/
/*
Sample Test Cases:
Input 1:
education
Output 1:
dctn

*/


#include <stdio.h>
#include <string.h>
#include <ctype.h>

void removeVowels(char *str) {
    int i, j = 0;
    for (i = 0; str[i] != '\0'; i++) {
        char c = tolower(str[i]);
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') {
            str[j++] = str[i];
        }
    }
    str[j] = '\0';
}

int main() {
    char str[100];
    scanf("%s", str);
    removeVowels(str);
    printf("%s\n", str);
    return 0;
}