#include <stdio.h>

int main() {
    int num, firstDigit, lastDigit, temp;

    printf("Enter any number: ");
    scanf("%d", &num);

    lastDigit = num % 10;   // get last digit
    temp = num;

    // for loop to find first digit
    for (; temp >= 10; temp = temp / 10) {
        // loop continues until first digit remains
    }

    firstDigit = temp;

    printf("The sum of the first and the last digit: %d\n", firstDigit + lastDigit);

    return 0;
}
