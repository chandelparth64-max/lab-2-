// Name = parth chandel 
// roll no. = 1025060043

#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, discriminant, root1, root2;

    // Input coefficients
    printf("Enter coefficients a, b, and c of the quadratic equation (ax^2 + bx + c = 0):\n");
    scanf("%lf %lf %lf", &a, &b, &c);

    // Check if it's a quadratic equation
    if (a == 0) {
        printf("This is not a quadratic equation. 'a' must not be zero.\n");
        return 1;
    }

    // Calculate discriminant
    discriminant = b * b - 4 * a * c;

    if (discriminant < 0) {
        printf("Discriminant is negative. Roots are imaginary.\n");
    } else if (discriminant == 0) {
        // Real and equal roots
        root1 = -b / (2 * a);
        printf("Roots are real and equal.\n");
        printf("Root: %.4lf\n", root1);
    } else {
        // Real and distinct roots
        root1 = (-b + sqrt(discriminant)) / (2 * a);
        root2 = (-b - sqrt(discriminant)) / (2 * a);
        printf("Roots are real and distinct.\n");
        printf("Root 1 = %.4lf\n", root1);
        printf("Root 2 = %.4lf\n", root2);
    }

    return 0;
}