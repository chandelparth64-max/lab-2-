// Name = parth chandel 
// roll no. = 1025060043

#include <stdio.h>
#include <math.h>

int main() {
    double angle, value, number, base, exponent;
    int PI = 3.14;
    

    angle = 45.0;
    double radians = angle * (PI / 180.0);

    printf("Angle: %.2f degrees = %.2f radians\n", angle, radians);
    printf("sin(%.2f) = %.4f\n", radians, sin(radians));
    printf("cos(%.2f) = %.4f\n", radians, cos(radians));

    // Square root
    printf("\nEnter a number to find square root: ");
    scanf("%lf", &number);
    if (number < 0)
        printf("Square root of negative number is not defined in real numbers.\n");
    else
        printf("sqrt(%.2lf) = %.4lf\n", number, sqrt(number));

    // Natural log (ln)
    printf("\nEnter a positive number to find natural log (ln): ");
    scanf("%lf", &number);
    if (number <= 0)
        printf("Log of non-positive number is undefined.\n");
    else
        printf("log(%.2lf) = %.4lf\n", number, log(number));

    // Power function
    printf("\nEnter base and exponent for power function (base^exponent): ");
    scanf("%lf %lf", &base, &exponent);
    printf("%.2lf^%.2lf = %.4lf\n", base, exponent, pow(base, exponent));


    
    return 0;

}
