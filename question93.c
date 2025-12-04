/*Q93: Check if two strings are anagrams of each other.
*/
/*
Sample Test Cases:
Input 1:
listen
silent
Output 1:
Anagrams

Input 2:
hello
world
Output 2:
Not anagrams

*/
#include <stdio.h>
#include <string.h>
#define ALPHABET_SIZE 26
int areAnagrams(const char *str1, const char *str2) {
    int count1[ALPHABET_SIZE] = {0};
    int count2[ALPHABET_SIZE] = {0};

    for (int i = 0; str1[i] != '\0'; i++) {
        count1[str1[i] - 'a']++;
    }
    for (int i = 0; str2[i] != '\0'; i++) {
        count2[str2[i] - 'a']++;
    }

    for (int i = 0; i < ALPHABET_SIZE; i++) {
        if (count1[i] != count2[i]) {
            return 0; // Not anagrams
        }
    }
    return 1; // Anagrams
}

int main() {
    char str1[100], str2[100];
    scanf("%s", str1);
    scanf("%s", str2);

    if (areAnagrams(str1, str2)) {
        printf("Anagrams\n");
    } else {
        printf("Not anagrams\n");
    }

    return 0;
}