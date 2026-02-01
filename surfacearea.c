#include <stdio.h>

int main() {
    int choice;
    float length, width, base, height, radius;
    float area, userArea;
    char repeat;
    int trial;

    do {
        printf("\nSelect a shape:\n");
        printf("1. Rectangle\n");
        printf("2. Triangle\n");
        printf("3. Circle\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter length: ");
            scanf("%f", &length);
            printf("Enter width: ");
            scanf("%f", &width);
            area = length * width;
        }
        else if (choice == 2) {
            printf("Enter base: ");
            scanf("%f", &base);
            printf("Enter height: ");
            scanf("%f", &height);
            area = 0.5 * base * height;
        }
        else if (choice == 3) {
            printf("Enter radius: ");
            scanf("%f", &radius);
            area = 3.14 * radius * radius;
        }
        else {
            printf("Invalid choice!\n");
            continue;
        }

        for (trial = 1; trial <= 2; trial++) {
            printf("Enter the area: ");
            scanf("%f", &userArea);

            if (userArea == area) {
                printf("Bravo!\n");
                break;
            } else {
                printf("WRONG\n");
            }
        }

        if (userArea != area) {
            printf("Correct formula and area:\n");
            if (choice == 1)
                printf("Area = length × width = %.2f\n", area);
            else if (choice == 2)
                printf("Area = 0.5 × base × height = %.2f\n", area);
            else
                printf("Area = 3.14 × radius² = %.2f\n", area);
        }

        printf("Do you want to repeat? (Y/N): ");
        scanf(" %c", &repeat);

    } while (repeat == 'Y' || repeat == 'y');

    return 0;
}
