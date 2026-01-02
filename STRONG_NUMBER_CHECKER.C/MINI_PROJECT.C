#include <stdio.h>

int main() {
    int i,digit;
    printf("Enter a number: ");
    scanf("%d", &i);
    int j = i;
    int sum = 0;
    while (i > 0) {
        digit = i % 10;
        int fact = 1;
        for (int i = 1; i <= digit; i++) {
            fact = fact * i;
        }

        sum = sum + fact;
        i = i/ 10;
    }

    if (sum == j) {
        printf("%d is a Strong Number\n", j);
    } else {
        printf("%d is not a Strong Number\n", j);
    }

    return 0;
}