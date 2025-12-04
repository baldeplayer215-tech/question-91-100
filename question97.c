/*Q97: Print the initials of a name.
*/
/*
Sample Test Cases:
Input 1:
John Doe
Output 1:
J.D.

*/
#include <stdio.h>
#include <string.h>

void printInitials(char *name) {
    int i = 0;
    while (name[i] != '\0') {
        if (i == 0 || name[i - 1] == ' ') {
            printf("%c.", name[i]);
        }
        i++;
    }
    printf("\n");
}

int main() {
    char name[100];
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0'; // Remove newline character
    printInitials(name);
    return 0;
}
