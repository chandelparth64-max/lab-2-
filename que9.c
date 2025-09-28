// Name = parth chandel 
// roll no. = 1025060043

#include <stdio.h>

int main() {
    int sum, n;
    double mean;

    // Input sum and number of elements
    printf("Enter sum and number of elements:\n");
    scanf("%d %d", &sum, &n);

    // Check for divide-by-zero
    if (n == 0) {
        printf("Error: Division by zero is not allowed.\n");
        return 1;
    }

    // Type casting to get accurate mean
    mean = (double)sum / n;

    printf("Mean = %.2lf\n", mean);

    return 0;
}