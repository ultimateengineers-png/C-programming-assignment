#include <stdio.h>

float factorial(unsigned int n) {
    if (n == 0 || n == 1)
        return 1;
    else
        return n * factorial(n - 1);
}

int main() {
    unsigned int num;

    printf("Enter a number: ");
    scanf("%u", &num);

    printf("Factorial of %u is %.0Lf\n", num, factorial(num));

    return 0;
}
