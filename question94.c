/*Q94: Find the longest word in a sentence.
*/
/*
Sample Test Cases:
Input 1:
I love programming
Output 1:
programming

*/
#include <stdio.h>
#include <string.h>
#define MAX_WORD_LENGTH 100

void findLongestWord(char *sentence, char *longestWord) {
    char *token;
    char *delimiters = " \t\n"; // Delimiters for tokenizing the sentence
    int maxLength = 0;
    // Tokenize the sentence using strtok
    token = strtok(sentence, delimiters);
    while (token != NULL) {
        int currentLength = strlen(token);
        if (currentLength > maxLength) {
            maxLength = currentLength;
            strcpy(longestWord, token);
        }
        token = strtok(NULL, delimiters);
    }
}
int main() {
    char sentence[MAX_WORD_LENGTH * 10]; // Assuming a maximum sentence length of 1000 characters
    char longestWord[MAX_WORD_LENGTH];
    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
    // Remove the newline character from the input
    sentence[strcspn(sentence, "\n")] = '\0';
    findLongestWord(sentence, longestWord);
    printf("Longest word: %s\n", longestWord);
    return 0;
}
