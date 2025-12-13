#include <stdio.h>

// function to print 8-bit binary
void printBinary(unsigned char n) {
    int i;  // declare i here
    for (i = 7; i >= 0; i--) {
        printf("%d", (n >> i) & 1);
    }
}

int main() {
    int n;

    printf("Enter a number (-128 to 127): ");
    scanf("%d", &n);

    unsigned char num = (unsigned char)n;

    printf("\nOriginal (binary)   : ");
    printBinary(num);

    unsigned char ones = ~num;
    printf("\n1's Complement      : ");
    printBinary(ones);

    unsigned char twos = ones + 1;
    printf("\n2's Complement      : ");
    printBinary(twos);

    printf("\n");

    return 0;
}

