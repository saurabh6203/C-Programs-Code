#include <stdio.h>

int main() {
    int numbers[10];
    int i;
    float sum = 0.0, average;

    printf("Enter 10 numbers:\n");
    for(i = 0; i < 10; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &numbers[i]);
        sum += numbers[i];
    }

    average = sum / 10;

    printf("Average = %.2f\n", average);

    return 0;
}

