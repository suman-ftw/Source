#include <stdio.h>
#include <stdbool.h>

#define MAX_DIGITS 500

// Custom data structure for handling large integers
typedef struct {
    int digits[MAX_DIGITS];
    int numDigits;
} LargeInt;

void initialize(LargeInt* num) {
    for (int i = 0; i < MAX_DIGITS; i++) {
        num->digits[i] = 0;
    }
    num->numDigits = 1;
}

void multiplyByTwo(LargeInt* num) {
    int carry = 0;
    for (int i = 0; i < num->numDigits; i++) {
        int product = num->digits[i] * 2 + carry;
        num->digits[i] = product % 10;
        carry = product / 10;
    }
    while (carry > 0) {
        num->digits[num->numDigits] = carry % 10;
        carry /= 10;
        num->numDigits++;
    }
}

LargeInt chessOutput(int n) {
    LargeInt result;
    initialize(&result);

    if (n == 1 || n == 2) {
        result.digits[0] = n;
    } else {
        LargeInt temp;
        initialize(&temp);
        temp.digits[0] = 2;

        for (int i = 3; i <= n; i++) {
            multiplyByTwo(&temp);
        }

        result = temp;
    }

    return result;
}

int main() {
    int x;
    printf("Enter a number: ");
    scanf("%d", &x);

    if (x < 1) {
        printf("Invalid input. Please enter a positive integer.");
        return 1; // Exit with an error code
    }

    LargeInt y = chessOutput(x);

    printf("Your output is: ");
    for (int i = y.numDigits - 1; i >= 0; i--) {
        printf("%d", y.digits[i]);
    }
    printf("\n");

    return 0;
}
