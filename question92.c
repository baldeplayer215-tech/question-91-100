/*Q92: Find the first repeating lowercase alphabet in a string.
*/
/*
Sample Test Cases:
Input 1:
stress
Output 1:
s

*/
#include <stdio.h>
#include <string.h>
#define ALPHABET_SIZE 26
char firstRepeatingChar(const char *str) {
    int count[ALPHABET_SIZE] = {0};
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            count[str[i] - 'a']++;
            if (count[str[i] - 'a'] == 2) {
                return str[i];
            }
        }
    }
    return '\0'; // Return null character if no repeating character is found
}
int main() {
    char str[100];
    scanf("%s", str);
    char result = firstRepeatingChar(str);
    if (result != '\0') {
        printf("%c\n", result);
    } else {
        printf("No repeating character found.\n");
    }
    return 0;
}