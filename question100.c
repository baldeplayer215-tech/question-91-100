/*Q100: Print all sub-strings of a string.
*/
/*
Sample Test Cases:
Input 1:
abc
Output 1:
a,ab,abc,b,bc,c

*/
#include <stdio.h>
#include <string.h>
void printSubstrings(const char *str) {
    int length = strlen(str);
    for (int i = 0; i < length; i++) {
        for (int j = i; j < length; j++) {
            for (int k = i; k <= j; k++) {
                putchar(str[k]);
            }
            putchar(',');
        }
    }
    // Remove the last comma by moving the cursor back
    printf("\b \n");
}
int main() {
    char str[100];
    printf("Enter a string: ");
    scanf("%s", str);
    printSubstrings(str);
    return 0;
}
    