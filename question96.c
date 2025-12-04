/*Q96: Reverse each word in a sentence without changing the word order.
*/
/*
Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc

*/
#include <stdio.h>
#include <string.h>
#define MAX_WORD_LENGTH 100
void reverseWord(char *word) {
    int left = 0;
    int right = strlen(word) - 1;
    while (left < right) {
        char temp = word[left];
        word[left] = word[right];
        word[right] = temp;
        left++;
        right--;
    }
}

void reverseWordsInSentence(char *sentence) {
    int length = strlen(sentence);
    int start = 0;
    for (int i = 0; i <= length; i++) {
        if (sentence[i] == ' ' || sentence[i] == '\0') {
            char word[MAX_WORD_LENGTH];
            int wordLength = i - start;
            strncpy(word, sentence + start, wordLength);
            word[wordLength] = '\0';
            reverseWord(word);
            strncpy(sentence + start, word, wordLength);
            start = i + 1;
        }
    }
}

int main() {
    char sentence[1000];
    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
    sentence[strcspn(sentence, "\n")] = '\0'; // Remove the newline character
    reverseWordsInSentence(sentence);
    printf("Reversed words in the sentence: %s\n", sentence);
    return 0;
}