#include <stdio.h>

int main() {
    int x[3], y[3];
    int dot = 0, i;

    printf("Enter components of vector X:\n");
    for (i = 0; i < 3; i++) {
        scanf("%d", &x[i]);
    }

    printf("Enter components of vector Y:\n");
    for (i = 0; i < 3; i++) {
        scanf("%d", &y[i]);
    }

    for (i = 0; i < 3; i++) {
        dot += x[i] * y[i];
    }

    if (dot == 0)
        printf("The vectors are orthogonal\n");
    else
        printf("The vectors are not orthogonal\n");

    return 0;
}
