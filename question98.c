/*Q98: Print initials of a name with the surname displayed in full.
*/
/*
Sample Test Cases:
Input 1:
John David Doe
Output 1:
J.D. Doe

*/
#include <stdio.h>
#include <string.h>

void printInitials(char *name) {
    int len = strlen(name);
    int i = 0;
    int spaceCount = 0;

    // Print the first character of the name
    printf("%c.", name[0]);

    // Iterate through the name to find spaces
    while (i < len) {
        if (name[i] == ' ') {
            spaceCount++;
            // Print the next character after the space
            if (spaceCount == 1) {
                printf("%c.", name[i + 1]);
            }
        }
        i++;
    }

    // Print the surname
    printf("%s", strrchr(name, ' ') + 1);
}

int main() {
    char name[100];
    printf("Enter a name: ");
    fgets(name, sizeof(name), stdin);

    // Remove the newline character if present
    name[strcspn(name, "\n")] = '\0';

    printInitials(name);

    return 0;
}