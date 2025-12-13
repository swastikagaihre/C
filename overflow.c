#include <stdio.h>
#include <limits.h>  // for INT_MAX and INT_MIN

int main() {
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    // Check for overflow
    if ((b > 0 && a > INT_MAX - b) || (b < 0 && a < INT_MIN - b)) {
        printf("Overflow occurs when adding %d and %d\n", a, b);
    } else {
        int sum = a + b;
        printf("Sum = %d\n", sum);
    }

    return 0;
}

