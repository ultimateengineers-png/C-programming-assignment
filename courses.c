#include <stdio.h>

int main() {
    float marks[5], credits[5];
    float sum = 0, avg, max;
    int i, j;
    float temp;

    for (i = 0; i < 5; i++) {
        printf("Enter mark for course %d: ", i + 1);
        scanf("%f", &marks[i]);
        printf("Enter credit for course %d: ", i + 1);
        scanf("%f", &credits[i]);

        sum += marks[i];
    }

    avg = sum / 5;
    max = marks[0];

    for (i = 1; i < 5; i++) {
        if (marks[i] > max)
            max = marks[i];
    }

    for (i = 0; i < 5; i++) {
        for (j = i + 1; j < 5; j++) {
            if (marks[i] > marks[j]) {
                temp = marks[i];
                marks[i] = marks[j];
                marks[j] = temp;
            }
        }
    }

    printf("\nAverage mark: %.2f\n", avg);
    printf("Maximum mark: %.2f\n", max);
    printf("Marks in ascending order:\n");

    for (i = 0; i < 5; i++) {
        printf("%.2f\n", marks[i]);
    }

    return 0;
}
