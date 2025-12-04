/*Q99: Change the date format from dd/04/yyyy to dd-Apr-yyyy.
*/
/*
Sample Test Cases:
Input 1:
15/04/2025
Output 1:
15-Apr-2025

*/
#include <stdio.h>
#include <string.h>

void changeDateFormat(const char *inputDate, char *outputDate) {
    char monthNames[12][4] = {"Jan", "Feb", "Mar", "Apr", "May", "Jun",
                              "Jul", "Aug", "Sep", "Oct", "Nov", "Dec"};

    int day, month, year;
    sscanf(inputDate, "%d/%d/%d", &day, &month, &year);

    sprintf(outputDate, "%d-%s-%d", day, monthNames[month - 1], year);
}

int main() {
    char inputDate[20];
    char outputDate[20];

    printf("Enter the date in dd/mm/yyyy format: ");
    scanf("%s", inputDate);

    changeDateFormat(inputDate, outputDate);

    printf("Formatted date: %s\n", outputDate);

    return 0;
}